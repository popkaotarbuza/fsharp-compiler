#include "nodes.hpp"
#include "grammar.tab.h"
#include "../lexer/lexer.hpp"

#include <algorithm>
#include <cstdio>
#include <limits>
#include <utility>
#include <vector>

// ----- Состояние разбора -----

Program* programRoot;                       // Корень последнего успешно разобранного дерева
std::vector<Error> errors;                  // Диагностические сообщения текущего разбора

std::vector<YYLTYPE> pendingInt32Minimums; // Координаты величин, ещё не разрешённых унарным минусом

// Передаёт владение деревом вызывающей стороне и обнуляет корень парсера
Program* takeProgram()
{
    Program* root = programRoot;
    programRoot = nullptr;
    return root;
}

// Удаляет оставшееся дерево и очищает состояние разбора
void resetParser()
{
    delete takeProgram();
    errors.clear();
    pendingInt32Minimums.clear();
}

// ----- Диагностика и проверки грамматики -----

// Принимает ошибки от yyerror в grammar.y и от проверок правил
// Сохраняет и печатает ошибку, не оставляя ошибочное дерево доступным
void reportSyntaxError(const char* message, const YYLTYPE& location)
{
    delete takeProgram();
    std::fprintf(stderr, "SyntaxError: %s at line %d, column %d\n", message, location.first_line, location.first_column);
    errors.push_back({message, location.first_line, location.first_column});
}

// Проверяет синтаксическую форму цели, не забирая владение узлом
bool validateAssignmentTarget(const Expression* target, const YYLTYPE& location)
{
    if (target && (target->type == ExpressionType::Name ||
                   target->type == ExpressionType::MemberAccess ||
                   target->type == ExpressionType::Index)) {
        return true;
    }

    reportSyntaxError("Assignment target must be a name, member or array element", location);
    return false;
}

// Забирает оба узла, в том числе при ошибке: YYERROR за них не вызовет %destructor.
Expression* makeArrayIndex(Expression* receiver, Expression* index, const YYLTYPE& location)
{
    if (index->type == ExpressionType::Tuple && !(index->flags & Parenthesized)) {
        delete receiver;
        delete index;
        reportSyntaxError("An array index must have one component", location);
        return nullptr;
    }

    return Expression::index(receiver, index);
}

// Разрешает пограничный литерал только после примыкающего унарного минуса
bool resolveInt32Minimum(IntLiteral& literal, const YYLTYPE& minus, const YYLTYPE& digits)
{
    if (!literal.requiresUnaryMinus ||
        minus.last_line != digits.first_line || minus.last_column != digits.first_column) {
        return false;
    }
    literal.value = (std::numeric_limits<std::int32_t>::min)();
    literal.requiresUnaryMinus = false;
    std::erase_if(pendingInt32Minimums, [&digits](const YYLTYPE& location) {
        return location.first_line == digits.first_line &&
               location.first_column == digits.first_column;
    });
    return true;
}

// Применяет проверку границы только к целому литералу без скобок
bool resolveNegatedLiteral(Expression* operand, const YYLTYPE& minus, const YYLTYPE& digits)
{
    return operand && operand->type == ExpressionType::Literal &&
        operand->literalKind == LiteralType::Integer && !(operand->flags & Parenthesized) &&
        resolveInt32Minimum(operand->literalData.integer, minus, digits);
}

// Отклоняет пограничные значения, не разрешённые правилами знака
bool validateIntegerLiterals()
{
    if (pendingInt32Minimums.empty()) return true;

    YYLTYPE first = pendingInt32Minimums.front();
    for (const YYLTYPE& location : pendingInt32Minimums) {
        if (location.first_line < first.first_line ||
            (location.first_line == first.first_line &&
             location.first_column < first.first_column)) {
            first = location;
        }
    }

    reportSyntaxError("integer literal is outside the int32 range", first);
    return false;
}

bool finishProgram(DeclarationList* declarations)
{
    if (lexerIsFailed() || !errors.empty() || !validateIntegerLiterals()) {
        deleteNodeList(declarations);
        return false;
    }

    programRoot = Program::create(declarations);
    return true;
}

// ----- Работа с семантическими значениями Bison -----

// Забирает содержимое строки сканера и удаляет временный объект
std::string takeText(std::string* text)
{
    std::string value = std::move(*text);
    delete text;
    return value;
}

BindingGroup* makeLet(std::string* name, ParameterList* params, TypeNode* type,
                      Expression* body, unsigned modifiers, unsigned groupFlags)
{
    Binding* binding = Binding::create(takeText(name), params, type, body, modifiers);
    return BindingGroup::create(binding, groupFlags);
}

ParameterList* appendParameter(ParameterList* list, Parameter* parameter, bool parenthesized)
{
    if (parenthesized)
        parameter->flags |= Parenthesized;

    list->push_back(parameter);
    return list;
}

// Забирает целое значение и запоминает координаты величины, требующей проверки знака
IntLiteral takeInteger(IntLiteral value, const YYLTYPE& location)
{
    if (value.requiresUnaryMinus)
        pendingInt32Minimums.push_back(location);
    return value;
}

// Вектор в узле наследует владение элементами временного списка
template<class T>
void adoptList(std::vector<T>& children, std::vector<T>* list)
{
    if (!list) return;
    children.swap(*list);
    delete list;
}

template<class T>
void deleteChildren(const std::vector<T*>& children)
{
    for (T* child : children) delete child;
}

// Bison освобождает отброшенные списки и их узлы через deleteNodeList из nodes.hpp
// Последовательность удаляется отдельно, поскольку её элементы бывают двух видов
void deleteSequence(SequenceList* sequence)
{
    if (!sequence) return;
    for (const SequenceItem& item : *sequence) {
        delete item.expr;
        delete item.localDeclaration;
    }
    delete sequence;
}

// ----- Корень программы, связывания и объявления -----

Program* Program::create(DeclarationList* declarations) {
    Program* result = new Program();

    adoptList(result->declarations, declarations);

    return result;
}

Program::~Program() { deleteChildren(declarations); }

Binding* Binding::create(std::string name, ParameterList* parameters, TypeNode* resultType, Expression* body, unsigned flags) {
    Binding* result = new Binding();

    result->nameText = std::move(name);
    adoptList(result->parameters, parameters);
    result->resultType = resultType;
    result->body = body;
    result->flags = flags;

    return result;
}

Binding::~Binding()
{
    delete resultType;
    delete body;
    deleteChildren(parameters);
}

BindingGroup* BindingGroup::create(Binding* binding, unsigned flags) {
    BindingGroup* result = new BindingGroup(binding);

    result->flags = flags;

    return result;
}

BindingGroup::~BindingGroup() { delete binding; }

Declaration* Declaration::expressionDecl(Expression* body) {
    Declaration* result = new Declaration();

    result->body = body;

    return result;
}

Declaration::~Declaration()
{
    delete body;
}

TypeDeclaration* TypeDeclaration::create(std::string name, ParameterList* parameters, TypeNode* definition, unsigned flags) {
    TypeDeclaration* result = new TypeDeclaration();

    result->nameText = std::move(name);
    result->hasConstructor = parameters != nullptr;

    adoptList(result->constructorParameters, parameters);

    result->definition = definition;
    result->flags = flags;

    return result;
}

TypeDeclaration::~TypeDeclaration()
{
    delete definition;
    deleteChildren(constructorParameters);
}

// ----- Выражения -----

// Имена и литералы

Expression* Expression::id(std::string name) {
    Expression* result = new Expression(ExpressionType::Name);

    result->nameText = std::move(name);

    return result;
}

Expression* Expression::intVal(const IntLiteral& value) {
    Expression* result = new Expression(ExpressionType::Literal);

    result->literalKind = LiteralType::Integer;
    result->literalData.integer = value;

    return result;
}

Expression* Expression::floatVal(double value) {
    Expression* result = new Expression(ExpressionType::Literal);

    result->literalKind = LiteralType::Floating;
    result->literalData.floating = value;

    return result;
}

Expression* Expression::stringVal(const std::string& value) {
    Expression* result = new Expression(ExpressionType::Literal);

    result->literalKind = LiteralType::String;
    result->literalData.text = value;

    return result;
}

Expression* Expression::charVal(char value) {
    Expression* result = new Expression(ExpressionType::Literal);

    result->literalKind = LiteralType::Character;
    result->literalData.character = value;

    return result;
}

Expression* Expression::boolVal(bool value) {
    Expression* result = new Expression(ExpressionType::Literal);

    result->literalKind = LiteralType::Boolean;
    result->literalData.boolean = value;

    return result;
}

Expression* Expression::unit() {
    Expression* result = new Expression(ExpressionType::Unit);

    return result;
}

// Операции, вызовы и составные значения

Expression* Expression::unOp(UnaryOperation operation, Expression* operand) {
    Expression* result = new Expression(ExpressionType::Unary);

    result->unaryOp = operation;
    result->operand = operand;

    return result;
}

Expression* Expression::binOp(BinaryOperation operation, Expression* left, Expression* right) {
    Expression* result = new Expression(ExpressionType::Binary);

    result->binaryOp = operation;
    result->left = left;
    result->right = right;

    return result;
}

Expression* Expression::range(Expression* left, Expression* right) {
    Expression* result = new Expression(ExpressionType::Range);

    result->start = left;
    result->finish = right;

    return result;
}

Expression* Expression::assign(Expression* target, Expression* value) {
    Expression* result = new Expression(ExpressionType::Assignment);

    result->left = target;
    result->right = value;

    return result;
}

Expression* Expression::tuple(Expression* left, Expression* right) {
    if (left && left->type == ExpressionType::Tuple && !(left->flags & Parenthesized)) {
        left->elements.push_back(right);

        return left;
    }

    Expression* result = new Expression(ExpressionType::Tuple);

    result->elements = {left, right};

    return result;
}

Expression* Expression::call(Expression* function, Expression* argument) {
    Expression* result = new Expression(ExpressionType::Application);

    result->callee = function;
    result->arguments = {argument};

    return result;
}

Expression* Expression::apply(Expression* function, Expression* argument) {
    // Продолжаем каррированное применение, сохраняя явную группировку скобками
    if (function && !(function->flags & Parenthesized) &&
        (function->type == ExpressionType::Application || function->type == ExpressionType::NewExpression)) {
        function->arguments.push_back(argument);

        return function;
    }

    return call(function, argument);
}

Expression* Expression::makeNew(std::string name, Expression* argument) {
    Expression* result = new Expression(ExpressionType::NewExpression);

    result->nameText = std::move(name);
    result->arguments = {argument};

    return result;
}

Expression* Expression::memberAccess(Expression* receiver, std::string name) {
    Expression* result = new Expression(ExpressionType::MemberAccess);

    result->receiver = receiver;
    result->nameText = std::move(name);

    return result;
}

Expression* Expression::index(Expression* receiver, Expression* index) {
    Expression* result = new Expression(ExpressionType::Index);

    result->receiver = receiver;
    result->indexExpr = index;

    return result;
}

Expression* Expression::annotation(Expression* operand, TypeNode* annotationType) {
    Expression* result = new Expression(ExpressionType::Annotation);

    result->operand = operand;
    result->annotationType = annotationType;

    return result;
}

Expression* Expression::array(ExpressionList* elements) {
    Expression* result = new Expression(ExpressionType::Array);

    adoptList(result->elements, elements);

    return result;
}

Expression* makeArrayFromReversedItems(ExpressionList* items)
{
    std::reverse(items->begin(), items->end());
    return Expression::array(items);
}

// Последовательности и локальные области

Expression* Expression::sequencePair(Expression* first, Expression* rest) {
    Expression* result = new Expression(ExpressionType::Sequence);

    result->elements = {first, rest};

    return result;
}

Expression* Expression::localBinding(Declaration* binding, Expression* body) {
    Expression* result = new Expression(ExpressionType::LocalBinding);

    result->localDeclaration = binding;
    result->body = body;

    return result;
}

Expression* Expression::sequence(SequenceList* reversedItems) {
    // Список собран с конца: первое значение — последнее выражение блока.
    Expression* result = reversedItems->front().expr;
    std::size_t next = 1;
    while (next < reversedItems->size()) {
        if (Declaration* declaration = (*reversedItems)[next].localDeclaration) {
            result = localBinding(declaration, result);
            ++next;
            continue;
        }

        const std::size_t first = next;
        do {
            ++next;
        } while (next < reversedItems->size() && !(*reversedItems)[next].localDeclaration);

        Expression* sequence = new Expression(ExpressionType::Sequence);
        sequence->elements.reserve(next - first + 1);
        for (std::size_t index = next; index > first; --index)
            sequence->elements.push_back((*reversedItems)[index - 1].expr);
        sequence->elements.push_back(result);
        result = sequence;
    }

    delete reversedItems;
    return result;
}

Expression* Expression::makeDo(Expression* body) {
    Expression* result = new Expression(ExpressionType::DoExpression);

    result->body = body;

    return result;
}

// Условия и циклы

Expression* Expression::makeIf(Expression* condition, Expression* thenExpr, Expression* elseExpr) {
    Expression* result = new Expression(ExpressionType::Conditional);

    result->condition = condition;
    result->thenExpr = thenExpr;
    result->elseExpr = elseExpr;

    return result;
}

Expression* Expression::makeWhile(Expression* condition, Expression* body) {
    Expression* result = new Expression(ExpressionType::WhileLoop);

    result->condition = condition;
    result->body = body;

    return result;
}

Expression* Expression::forEach(Pattern* iteratorPattern, Expression* source, Expression* body) {
    Expression* result = new Expression(ExpressionType::ForEach);

    result->iteratorPattern = iteratorPattern;
    result->source = source;
    result->body = body;

    return result;
}

Expression::~Expression()
{
    delete operand;
    delete left;
    delete right;
    delete callee;
    delete receiver;
    delete indexExpr;
    delete condition;
    delete thenExpr;
    delete elseExpr;
    delete body;
    delete start;
    delete finish;
    delete iteratorPattern;
    delete source;
    delete annotationType;
    delete localDeclaration;
    deleteChildren(arguments);
    deleteChildren(elements);
}

// ----- Параметры функций и конструкторов -----

Parameter* Parameter::name(std::string name, TypeNode* annotationType) {
    Parameter* result = new Parameter();

    result->nameText = std::move(name);
    result->annotationType = annotationType;

    return result;
}

Parameter* Parameter::wildcard() {
    Parameter* result = new Parameter(ParameterType::Wildcard);

    return result;
}

Parameter* Parameter::unit() {
    Parameter* result = new Parameter(ParameterType::Unit);

    return result;
}

Parameter* Parameter::tuple(Parameter* left, Parameter* right) {
    if (left && left->type == ParameterType::Tuple) {
        left->elements.push_back(right);

        return left;
    }

    Parameter* result = new Parameter(ParameterType::Tuple);

    result->elements = {left, right};

    return result;
}

Parameter::~Parameter()
{
    delete annotationType;
    deleteChildren(elements);
}

Pattern* Pattern::id(std::string name) {
    return new Pattern(std::move(name));
}

// ----- Представление типов -----

TypeNode* TypeNode::name(std::string name) {
    TypeNode* result = new TypeNode(TypeKind::Name);

    result->nameText = std::move(name);

    return result;
}

TypeNode* TypeNode::array(TypeNode* elementType) {
    TypeNode* result = new TypeNode(TypeKind::Array);

    result->elementType = elementType;

    return result;
}

TypeNode* TypeNode::function(TypeNode* domain, TypeNode* codomain) {
    TypeNode* result = new TypeNode(TypeKind::Function);

    result->domain = domain;
    result->codomain = codomain;

    return result;
}

TypeNode* TypeNode::tuple(TypeNode* left, TypeNode* right) {
    if (left && left->type == TypeKind::Tuple && !(left->flags & Parenthesized)) {
        left->elements.push_back(right);

        return left;
    }

    TypeNode* result = new TypeNode(TypeKind::Tuple);

    result->elements = {left, right};

    return result;
}

TypeNode* TypeNode::makeEnum(MemberList* cases) {
    TypeNode* result = new TypeNode(TypeKind::EnumType);

    adoptList(result->enumCases, cases);

    return result;
}

TypeNode* TypeNode::makeClass(MemberList* members) {
    TypeNode* result = new TypeNode(TypeKind::ClassType);

    adoptList(result->members, members);

    return result;
}

TypeNode::~TypeNode()
{
    delete elementType;
    delete domain;
    delete codomain;
    deleteChildren(elements);
    deleteChildren(enumCases);
    deleteChildren(members);
}

// ----- Члены классов и варианты перечислений -----

Member* Member::enumCase(std::string name, const IntLiteral& literal, bool negative) {
    Expression* value = Expression::intVal(literal);
    if (negative) value->flags |= Negative;

    Member* result = new Member(MemberType::EnumCase);

    result->nameText = std::move(name);
    result->body = value;

    return result;
}

Member* Member::bindings(BindingGroup* bindings) {
    Member* result = new Member(MemberType::BindingGroup);

    result->bindingGroupNode = bindings;

    return result;
}

Member* Member::makeDo(Expression* body) {
    Member* result = new Member(MemberType::DoExpression);

    result->body = body;

    return result;
}

Member* Member::inherit(Expression* baseConstructor) {
    Member* result = new Member(MemberType::Inherit);

    result->body = baseConstructor;

    return result;
}

Member* Member::constructor(ParameterList* parameters, Expression* body, unsigned flags) {
    Member* result = new Member(MemberType::Constructor);

    adoptList(result->parameters, parameters);
    result->body = body;
    result->flags = flags;

    return result;
}

Member* Member::abstract(std::string name, TypeNode* annotationType, unsigned flags) {
    Member* result = new Member(MemberType::AbstractMethod);

    result->nameText = std::move(name);
    result->resultType = annotationType;
    result->flags = flags;

    return result;
}

Member* Member::method(std::string name, ParameterList* parameters, TypeNode* resultType, Expression* body, unsigned flags) {
    Member* result = new Member(MemberType::Method);

    result->nameText = std::move(name);
    adoptList(result->parameters, parameters);
    result->resultType = resultType;
    result->body = body;
    result->flags = flags;

    return result;
}

Member::~Member()
{
    delete resultType;
    delete body;
    delete bindingGroupNode;
    deleteChildren(parameters);
}
