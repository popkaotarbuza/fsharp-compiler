#pragma once

#include <string>
#include <utility>
#include <vector>
#include "../lexer/Literals.h"

// Модификаторы и признаки синтаксических узлов
enum NodeFlagType : unsigned {
    Mutable = 1, Recursive = 2, Private = 4, Public = 8,
    Override = 128, Default = 256,
    Parenthesized = 1024, Descending = 2048, Negative = 4096
};

// Основные категории узлов AST
enum class NodeType {
    Expression, Pattern, Type, Declaration, Binding, BindingGroup, Parameter,
    MatchCase, Member, TypeDeclaration, Program
};

// Разновидности выражений F#
enum class ExpressionType {
    Name, Literal, Unit, Application, MemberAccess, Index, Unary, Binary,
    Assignment, Tuple, Array, Sequence, LocalBinding, Conditional,
    Lambda, Match, Function, WhileLoop, ForRange, ForEach, TryWith,
    TryFinally, Annotation, DoExpression, Range, NewExpression
};

// Разновидности образцов сопоставления
enum class PatternType {
    Name, Literal, Wildcard, Unit, Tuple
};

// Формы параметров функций и конструкторов
enum class ParameterType {
    Name, Wildcard, Unit, Tuple
};

// Разновидности синтаксических представлений типов
enum class TypeKind {
    Name, Tuple, Function, Array, EnumType, ClassType
};

// Разновидности объявлений программы
enum class DeclarationType {
    BindingGroup, ResourceBinding, Type, Exception, Expression
};

// Разновидности членов определения типа
enum class MemberType {
    BindingGroup, Method, AbstractMethod, Constructor, Inherit,
    DoExpression, EnumCase
};

// Виды унарных операций
enum class UnaryOperation {
    Negate, Positive
};

// Виды бинарных операций
enum class BinaryOperation {
    BooleanOr, BooleanAnd, Equal, NotEqual, Less, LessEqual, Greater,
    GreaterEqual, Add, Subtract, Multiply, Divide, Modulo
};

// Виды литеральных значений
enum class LiteralType {
    Integer, Floating, Decimal, String, Character, Boolean
};

// Нужное поле выбирается по Expression::literalKind
// Строки и числовые значения остаются обычными объектами, без ручного union
struct LiteralValue {
    std::string text;
    char character = 0;
    IntLiteral integer;
    FloatLiteral floating;
    DecimalLiteral decimal;
    bool boolean = false;
};

// Общая основа узлов с категорией и модификаторами
// Узлы владеют своими потомками и не копируются
struct Node {
public:
    // Запрещает создание копии владеющего узла
    Node(const Node&) = delete;

    // Запрещает замену содержимого узла через копирование
    Node& operator=(const Node&) = delete;

    // Обеспечивает удаление узла через указатель на общую основу
    virtual ~Node() = default;

    NodeType category;
    unsigned flags = 0;

protected:
    // Задаёт категорию узла при создании
    explicit Node(NodeType type) : category(type) {}
};

// Предварительные объявления для дочерних ссылок и списков
struct Expression;
struct Pattern;
struct TypeNode;
struct Declaration;
struct Binding;
struct BindingGroup;
struct Parameter;
struct MatchCase;
struct Member;
struct TypeDeclaration;

// Списки узлов для грамматики и дерева
using ExpressionList = std::vector<Expression*>;
using PatternList = std::vector<Pattern*>;
using TypeList = std::vector<TypeNode*>;
using DeclarationList = std::vector<Declaration*>;
using BindingList = std::vector<Binding*>;
using ParameterList = std::vector<Parameter*>;
using MatchCaseList = std::vector<MatchCase*>;
using MemberList = std::vector<Member*>;

template<class T>
void deleteNodeList(std::vector<T*>* list)
{
    if (!list) return;

    for (T* child : *list) delete child;
    delete list;
}

// Временные значения правил последовательности
struct SequenceItem;
using SequenceList = std::vector<SequenceItem>;


// Выражение с литеральными значениями и ссылками на составные части
// Значения литералов копируются в узел, временные объекты удаляет вызывающая сторона
struct Expression : Node {
public:
    // Создаёт выражение с именем
    static Expression* id(std::string name);

    // Создаёт целочисленный литерал
    static Expression* intVal(const IntLiteral& value);

    // Создаёт вещественный литерал
    static Expression* floatVal(const FloatLiteral& value);

    // Создаёт литерал decimal с точной записью числа
    static Expression* decimalVal(const DecimalLiteral& value);

    // Создаёт строковый литерал
    static Expression* stringVal(const std::string& value);

    // Создаёт символьный литерал
    static Expression* charVal(char value);

    // Создаёт логический литерал
    static Expression* boolVal(bool value);

    // Создаёт значение unit
    static Expression* unit();

    // Создаёт унарную операцию
    static Expression* unOp(UnaryOperation, Expression* operand);

    // Создаёт бинарную операцию
    static Expression* binOp(BinaryOperation, Expression* left, Expression* right);

    // Собирает диапазон и возвращает nullptr при лишней компоненте без скобок
    static Expression* range(Expression* left, Expression* right);

    // Создаёт присваивание
    static Expression* assign(Expression* target, Expression* value);

    // Собирает кортеж с учётом явных скобок
    static Expression* tuple(Expression* left, Expression* right);

    // Добавляет аргумент каррированного применения
    static Expression* apply(Expression* function, Expression* argument);

    // Создаёт отдельный вызов с одним аргументом
    static Expression* call(Expression* function, Expression* argument);

    // Создаёт выражение вызова конструктора
    static Expression* makeNew(std::string name, Expression* argument);

    // Создаёт обращение к члену объекта
    static Expression* memberAccess(Expression* receiver, std::string name);

    // Создаёт доступ к элементу по индексу
    static Expression* index(Expression* receiver, Expression* index);

    // Добавляет аннотацию типа к выражению
    static Expression* annotation(Expression* operand, TypeNode* type);

    // Создаёт массив выражений
    static Expression* array(ExpressionList* elements);

    // Собирает последовательность с областями локальных связываний
    static Expression* sequence(SequenceList* prefix, Expression* last);

    // Соединяет два последовательных выражения
    static Expression* sequencePair(Expression* first, Expression* rest);

    // Создаёт область локального связывания
    static Expression* localBinding(Declaration* binding, Expression* body);

    // Создаёт выражение do
    static Expression* makeDo(Expression* body);

    // Создаёт условное выражение
    static Expression* makeIf(Expression* condition, Expression* thenExpr, Expression* elseExpr);

    // Создаёт анонимную функцию
    static Expression* lambda(ParameterList*, Expression* body);

    // Создаёт сопоставление выражения с образцами
    static Expression* match(Expression* scrutinee, MatchCaseList*);

    // Создаёт функцию с ветвями сопоставления
    static Expression* function(MatchCaseList*);

    // Создаёт цикл с предусловием
    static Expression* makeWhile(Expression* condition, Expression* body);

    // Создаёт цикл со счётчиком
    static Expression* makeFor(std::string name, Expression* start, Expression* finish, Expression* body, unsigned flags = 0);

    // Создаёт цикл перебора элементов
    static Expression* forEach(Pattern* iteratorPattern, Expression* source, Expression* body);

    // Создаёт обработку исключений по образцам
    static Expression* tryWith(Expression* body, MatchCaseList*);

    // Создаёт выражение с завершающим действием
    static Expression* tryFinally(Expression* body, Expression* finalizer);

    // Удаляет дочерние выражения и связанные части дерева
    ~Expression() override;

    // Вид выражения и имя, если оно есть
    ExpressionType type;
    std::string nameText;

    // Вид и значение литерала
    LiteralType literalKind = LiteralType::Integer;
    LiteralValue literalData;

    // Операции и их операнды
    UnaryOperation unaryOp = UnaryOperation::Positive;
    BinaryOperation binaryOp = BinaryOperation::Add;
    Expression* operand = nullptr;
    Expression* left = nullptr;
    Expression* right = nullptr;

    // Вызов, обращение к члену и индексация
    Expression* callee = nullptr;
    Expression* receiver = nullptr;
    Expression* indexExpr = nullptr;
    ExpressionList arguments;

    // Элементы массива, кортежа или последовательности
    ExpressionList elements;

    // Условие, ветви и тело составного выражения
    Expression* condition = nullptr;
    Expression* thenExpr = nullptr;
    Expression* elseExpr = nullptr;
    Expression* body = nullptr;

    // Границы диапазона, образец и источник перебора
    Expression* start = nullptr;
    Expression* finish = nullptr;
    Pattern* iteratorPattern = nullptr;
    Expression* source = nullptr;

    // Завершающее действие
    Expression* finalizer = nullptr;

    // Проверяемое выражение при сопоставлении
    Expression* scrutinee = nullptr;

    // Аннотация типа, локальное объявление и параметры функции
    TypeNode* annotationType = nullptr;
    Declaration* localDeclaration = nullptr;
    ParameterList parameters;

    // Ветви сопоставления
    MatchCaseList cases;

private:
    // Задаёт вид выражения для порождающих методов
    explicit Expression(ExpressionType t) : Node(NodeType::Expression), type(t) {}
};

// Образец для сопоставления со значением
struct Pattern : Node {
public:
    // Создаёт именованный образец с необязательной аннотацией
    static Pattern* id(std::string name, TypeNode* annotationType = nullptr);

    // Создаёт образец литерального значения
    static Pattern* literal(Expression* literal);

    // Создаёт образец любого значения
    static Pattern* wildcard();

    // Создаёт образец unit
    static Pattern* unit();

    // Собирает кортеж образцов
    static Pattern* tuple(Pattern* left, Pattern* right);

    // Удаляет литерал, тип или элементы кортежа, принадлежащие образцу
    ~Pattern() override;

    PatternType type;
    std::string nameText;

    Expression* literalData = nullptr;
    TypeNode* annotationType = nullptr;

    PatternList elements;

private:
    // Задаёт вид образца для порождающих методов
    explicit Pattern(PatternType t) : Node(NodeType::Pattern), type(t) {}
};

// Параметр функции или конструктора с необязательным типом
struct Parameter : Node {
public:
    // Создаёт именованный параметр
    static Parameter* name(std::string name, TypeNode* type = nullptr);

    // Создаёт неиспользуемый параметр
    static Parameter* wildcard();

    // Создаёт параметр unit
    static Parameter* unit();

    // Собирает кортеж параметров
    static Parameter* tuple(Parameter* left, Parameter* right);

    // Удаляет аннотацию типа и вложенные параметры
    ~Parameter() override;

    ParameterType type;
    std::string nameText;

    TypeNode* annotationType = nullptr;
    ParameterList elements;

private:
    // Задаёт вид параметра, по умолчанию именованный
    explicit Parameter(ParameterType t = ParameterType::Name) : Node(NodeType::Parameter), type(t) {}
};

// Синтаксическое представление имени или определения типа
struct TypeNode : Node {
public:
    // Создаёт имя типа
    static TypeNode* name(std::string name);

    // Создаёт тип массива
    static TypeNode* array(TypeNode* elementType);

    // Создаёт тип функции
    static TypeNode* function(TypeNode* domain, TypeNode* codomain);

    // Собирает кортежный тип
    static TypeNode* tuple(TypeNode* left, TypeNode* right);

    // Создаёт определение перечисления
    static TypeNode* makeEnum(MemberList* cases);

    // Создаёт определение класса со списком его членов
    static TypeNode* makeClass(MemberList*);

    // Удаляет дочерние типы, варианты перечисления и члены класса
    ~TypeNode() override;

    TypeKind type;
    std::string nameText;

    // Составные части массива, функции и кортежа
    TypeNode* elementType = nullptr;
    TypeNode* domain = nullptr;
    TypeNode* codomain = nullptr;
    TypeList elements;

    // Элементы определения перечисления или класса
    MemberList enumCases;
    MemberList members;

private:
    // Задаёт вид типа для порождающих методов
    explicit TypeNode(TypeKind t) : Node(NodeType::Type), type(t) {}
};

// Связывание имени с выражением или функцией
struct Binding : Node {
public:
    // Создаёт связывание с параметрами и телом
    static Binding* create(std::string name, ParameterList*, TypeNode* resultType, Expression* body, unsigned flags = 0);

    // Удаляет параметры, тип результата и тело связывания
    ~Binding() override;

    std::string nameText;
    ParameterList parameters;
    TypeNode* resultType = nullptr;
    Expression* body = nullptr;

private:
    // Создаёт пустой узел связывания для порождающего метода
    Binding() : Node(NodeType::Binding) {}
};

// Объявление верхнего уровня или локальной области
struct Declaration : Node {
public:
    // Создаёт связывание ресурса
    static Declaration* resource(std::string name, TypeNode* type, Expression* body, unsigned flags = 0);

    // Создаёт объявление исключения
    static Declaration* exception(std::string name);

    // Представляет выражение в позиции объявления
    static Declaration* expressionDecl(Expression* body);

    // Удаляет аннотацию типа и выражение объявления
    ~Declaration() override;

    DeclarationType type;
    std::string nameText;

    TypeNode* annotationType = nullptr;
    Expression* body = nullptr;

protected:
    // Задаёт вид объявления, в том числе для производных узлов
    explicit Declaration(DeclarationType t) : Node(NodeType::Declaration), type(t) {}
};

// Группа связываний let с общим признаком рекурсивности
struct BindingGroup : Declaration {
public:
    // Создаёт группу связываний
    static BindingGroup* create(BindingList*, unsigned flags = 0);

    // Удаляет все связывания группы
    ~BindingGroup() override;

    BindingList bindings;

private:
    // Назначает группе связываний отдельную категорию узла
    BindingGroup() : Declaration(DeclarationType::BindingGroup) {
        category = NodeType::BindingGroup;
    }
};

// Объявление типа с параметрами конструктора и определением
struct TypeDeclaration : Declaration {
public:
    // Создаёт объявление типа
    static TypeDeclaration* create(std::string name, ParameterList*, TypeNode* definition, unsigned flags = 0);

    // Удаляет определение типа и параметры первичного конструктора
    ~TypeDeclaration() override;

    // Отличаем пустой список параметров от отсутствия конструктора
    ParameterList constructorParameters;
    bool hasConstructor = false;

    TypeNode* definition = nullptr;

private:
    // Назначает объявлению типа отдельную категорию узла
    TypeDeclaration() : Declaration(DeclarationType::Type) {
        category = NodeType::TypeDeclaration;
    }
};

// Член класса или вариант определения типа
struct Member : Node {
public:
    // Создаёт вариант перечисления с целочисленным значением
    static Member* enumCase(std::string name, const IntLiteral& literal, bool negative = false);

    // Представляет группу связываний в классе
    static Member* bindings(BindingGroup* bindings);

    // Создаёт действие инициализации класса
    static Member* makeDo(Expression* body);

    // Создаёт вызов конструктора базового класса
    static Member* inherit(Expression* baseConstructor);

    // Создаёт дополнительный конструктор
    static Member* constructor(ParameterList*, Expression* body, unsigned flags = 0);

    // Создаёт абстрактный член с сигнатурой
    static Member* abstract(std::string name, TypeNode* type, unsigned flags = 0);

    // Создаёт метод или свойство с телом
    static Member* method(std::string name, ParameterList*, TypeNode* resultType, Expression* body, unsigned flags = 0);

    // Удаляет параметры, тело и связывания
    ~Member() override;

    MemberType type;
    std::string nameText;

    ParameterList parameters;
    TypeNode* resultType = nullptr;

    Expression* body = nullptr;
    BindingGroup* bindingGroupNode = nullptr;

private:
    // Задаёт вид члена для порождающих методов
    explicit Member(MemberType t) : Node(NodeType::Member), type(t) {}
};

// Ветвь сопоставления с образцом, условием и телом
struct MatchCase : Node {
public:
    // Создаёт ветвь сопоставления
    static MatchCase* create(Pattern* pattern, Expression* guard, Expression* body);

    // Удаляет образец, дополнительное условие и тело ветви
    ~MatchCase() override;

    Pattern* patternNode = nullptr;
    Expression* guard = nullptr;
    Expression* body = nullptr;

private:
    // Создаёт пустую ветвь для порождающего метода
    MatchCase() : Node(NodeType::MatchCase) {}
};

// Корень AST со списком объявлений программы
struct Program : Node {
public:
    // Создаёт корень программы
    static Program* create(DeclarationList*);

    // Удаляет объявления верхнего уровня вместе с их деревьями
    ~Program() override;

    DeclarationList declarations;

private:
    // Создаёт пустой корень для порождающего метода
    Program() : Node(NodeType::Program) {}
};

// Сообщение об ошибке с номером строки и столбца
struct Error {
    std::string message;
    int line = 1;
    int column = 1;
};

// Элемент последовательности выражений и локальных связываний
struct SequenceItem {
    Expression* expr;
    Declaration* localDeclaration;
};
