#pragma once

#include <string>
#include <utility>
#include <vector>
#include "../lexer/Literals.h"

// Модификаторы и признаки синтаксических узлов
enum NodeFlagType : unsigned {
    Mutable = 1, Recursive = 2, Private = 4, Public = 8, Internal = 16,
    Inline = 32, Static = 64, Override = 128, Default = 256, UseBang = 512,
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
    Assignment, Tuple, List, Array, Sequence, LocalBinding, Conditional,
    Lambda, Match, Function, WhileLoop, ForRange, ForEach, TryWith,
    TryFinally, Yield, ReturnValue, Select, Computation, InterpolatedString,
    InterpolationText, InterpolationExpression, Annotation, DoExpression, Range,
    NewExpression, TypeApplication
};

// Разновидности образцов сопоставления
enum class PatternType {
    Name, Literal, Wildcard, Unit, Application, Cons, Tuple, List
};

// Формы параметров функций и конструкторов
enum class ParameterType {
    Name, Wildcard, Unit, Tuple
};

// Разновидности синтаксических представлений типов
enum class TypeKind {
    Name, Application, Tuple, Function, Array, Alias, Record, UnionType,
    ClassType, Delegate, NamedField, GenericApplication
};

// Разновидности объявлений программы
enum class DeclarationType {
    BindingGroup, ResourceBinding, Open, Module, NamespaceDeclaration, Type,
    Exception, ExternDeclaration, Expression
};

// Разновидности членов определения типа
enum class MemberType {
    BindingGroup, Method, AbstractMethod, Constructor, Inherit,
    InterfaceImplementation, Field, DoExpression, UnionCase, EnumCase
};

// Виды унарных операций
enum class UnaryOperation {
    Negate, Positive, AssertValue, Lazy, Upcast, Downcast, Fixed
};

// Виды бинарных операций
enum class BinaryOperation {
    BooleanOr, BooleanAnd, Equal, NotEqual, Less, LessEqual, Greater,
    GreaterEqual, Cons, Add, Subtract, Multiply, Divide, Modulo
};

// Виды литеральных значений
enum class LiteralType {
    Integer, Floating, Decimal, String, Character, Boolean, Null, ByteString
};

// Нужное поле выбирается по Expression::literal_kind.
// Строки и числовые значения остаются обычными объектами, без ручного union.
struct LiteralValue {
    std::string text;
    IntLiteral integer;
    FloatLiteral floating;
    DecimalLiteral decimal;
    bool boolean = false;
};

// Способы записи определения класса
enum class ClassKind {
    Implicit, ClassKeyword, StructKeyword, InterfaceKeyword
};

// Общая основа узлов с категорией и модификаторами
struct Node {
    // Устанавливает категорию узла
    explicit Node(NodeType type) : category(type) {}

    // Обеспечивает удаление узла через указатель на общую основу
    virtual ~Node() = default;

    NodeType category;
    unsigned flags = 0;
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

using expression_list = std::vector<Expression*>;
using pattern_list = std::vector<Pattern*>;
using type_list = std::vector<TypeNode*>;
using declaration_list = std::vector<Declaration*>;
using binding_list = std::vector<Binding*>;
using parameter_list = std::vector<Parameter*>;
using match_case_list = std::vector<MatchCase*>;
using member_list = std::vector<Member*>;

struct parse_context;
struct sequence_item;
using sequence_list = std::vector<sequence_item>;
struct member_body;

// Выражение с литеральными значениями и ссылками на составные части
struct Expression : Node {
    // Фабрики регистрируют узлы в context.result и копируют переданные списки
    // Значения литералов копируются в узел, временные объекты удаляет вызывающая сторона

    // Создаёт выражение с именем
    static Expression* Id(parse_context&, std::string name);

    // Создаёт имя с обращением к глобальному пространству
    static Expression* GlobalId(parse_context&, std::string name);

    // Создаёт целочисленный литерал
    static Expression* IntVal(parse_context&, const IntLiteral& value);

    // Создаёт вещественный литерал
    static Expression* FloatVal(parse_context&, const FloatLiteral& value);

    // Создаёт литерал decimal с точной записью числа
    static Expression* DecimalVal(parse_context&, const DecimalLiteral& value);

    // Создаёт строковый литерал
    static Expression* StringVal(parse_context&, const std::string& value, bool bytes = false);

    // Создаёт символьный литерал
    static Expression* CharVal(parse_context&, const std::string& value);

    // Создаёт логический литерал
    static Expression* BoolVal(parse_context&, bool value);

    // Создаёт значение null
    static Expression* Null(parse_context&);

    // Создаёт значение unit
    static Expression* Unit(parse_context&);

    // Создаёт унарную операцию
    static Expression* UnOp(parse_context&, UnaryOperation, Expression* operand);

    // Создаёт бинарную операцию
    static Expression* BinOp(parse_context&, BinaryOperation, Expression* left, Expression* right);

    // Собирает диапазон и возвращает nullptr при лишней компоненте без скобок
    static Expression* Range(parse_context&, Expression* left, Expression* right);

    // Создаёт присваивание
    static Expression* Assign(parse_context&, Expression* target, Expression* value);

    // Собирает кортеж с учётом явных скобок
    static Expression* Tuple(parse_context&, Expression* left, Expression* right);

    // Добавляет аргумент каррированного применения
    static Expression* Apply(parse_context&, Expression* function, Expression* argument);

    // Создаёт отдельный вызов с одним аргументом
    static Expression* Call(parse_context&, Expression* function, Expression* argument);

    // Явные аргументы типов сохраняются отдельно от аргументов значения.
    static Expression* TypeApply(parse_context&, Expression* function, const type_list& types);

    // Создаёт выражение вызова конструктора
    static Expression* New(parse_context&, std::string name, Expression* argument);
    static Expression* NewTyped(parse_context&, std::string name, const type_list& types, Expression* argument);

    // Создаёт обращение к члену объекта
    static Expression* MemberAccess(parse_context&, Expression* receiver, std::string name);

    // Создаёт доступ к элементу по индексу
    static Expression* Index(parse_context&, Expression* receiver, Expression* index);

    // Добавляет аннотацию типа к выражению
    static Expression* Annotation(parse_context&, Expression* operand, TypeNode* type);

    // Создаёт список выражений
    static Expression* List(parse_context&, const expression_list& elements);

    // Создаёт массив выражений
    static Expression* Array(parse_context&, const expression_list& elements);

    // Собирает последовательность с областями локальных связываний
    static Expression* Sequence(parse_context&, const sequence_list& prefix, Expression* last);

    // Соединяет два последовательных выражения
    static Expression* SequencePair(parse_context&, Expression* first, Expression* rest);

    // Создаёт область локального связывания
    static Expression* LocalBinding(parse_context&, Declaration* binding, Expression* body);

    // Создаёт выражение do
    static Expression* Do(parse_context&, Expression* body);

    // Создаёт условное выражение
    static Expression* If(parse_context&, Expression* condition, Expression* then_expr, Expression* else_expr);

    // Создаёт анонимную функцию
    static Expression* Lambda(parse_context&, const parameter_list&, Expression* body);

    // Создаёт сопоставление выражения с образцами
    static Expression* Match(parse_context&, Expression* scrutinee, const match_case_list&);

    // Создаёт функцию с ветвями сопоставления
    static Expression* Function(parse_context&, const match_case_list&);

    // Создаёт цикл с предусловием
    static Expression* While(parse_context&, Expression* condition, Expression* body);

    // Создаёт цикл со счётчиком
    static Expression* For(parse_context&, std::string name, Expression* start,
        Expression* finish, Expression* body, unsigned flags = 0);

    // Создаёт цикл перебора элементов
    static Expression* ForEach(parse_context&, std::string name, Expression* source, Expression* body);

    // Создаёт обработку исключений по образцам
    static Expression* TryWith(parse_context&, Expression* body, const match_case_list&);

    // Создаёт выражение с завершающим действием
    static Expression* TryFinally(parse_context&, Expression* body, Expression* finalizer);

    // Создаёт выдачу элемента вычислительного выражения
    static Expression* Yield(parse_context&, Expression* value, bool bang = false);

    // Создаёт возврат значения вычислительного выражения
    static Expression* Return(parse_context&, Expression* value, bool bang = false);

    // Создаёт проекцию результата запроса
    static Expression* Select(parse_context&, Expression* value);

    // Создаёт вычислительное выражение с именем построителя
    static Expression* Computation(parse_context&, std::string name, Expression* body);

    // Устанавливает разновидность выражения
    explicit Expression(ExpressionType t) : Node(NodeType::Expression), type(t) {}

    ExpressionType type;
    std::string name;

    LiteralType literal_kind = LiteralType::Null;
    LiteralValue literal;

    UnaryOperation unary_operation = UnaryOperation::Positive;
    BinaryOperation binary_operation = BinaryOperation::Add;
    Expression* operand = nullptr;
    Expression* left = nullptr;
    Expression* right = nullptr;

    Expression* function = nullptr;
    Expression* receiver = nullptr;
    Expression* index = nullptr;
    expression_list arguments;
    type_list type_arguments;
    bool has_type_arguments = false; // Для new C< >() отличает явный пустой список.
    expression_list elements;

    Expression* condition = nullptr;
    Expression* then_expr = nullptr;
    Expression* else_expr = nullptr;
    Expression* body = nullptr;

    Expression* start = nullptr;
    Expression* step = nullptr;
    Expression* finish = nullptr;
    Expression* source = nullptr;

    Expression* finalizer = nullptr;
    Expression* scrutinee = nullptr;
    TypeNode* annotation_type = nullptr;
    Declaration* binding = nullptr;
    parameter_list parameters;
    match_case_list cases;
    bool bang = false;
};

// Образец для сопоставления со значением
struct Pattern : Node {
    // Создаёт именованный образец
    static Pattern* Id(parse_context&, std::string name);

    // Создаёт образец литерального значения
    static Pattern* Literal(parse_context&, Expression* literal);

    // Создаёт образец любого значения
    static Pattern* Wildcard(parse_context&);

    // Создаёт образец unit
    static Pattern* Unit(parse_context&);

    // Добавляет аргумент образца конструктора
    static Pattern* Apply(parse_context&, Pattern* constructor, Pattern* argument);

    // Создаёт образец головы и хвоста списка
    static Pattern* Cons(parse_context&, Pattern* head, Pattern* tail);

    // Собирает кортеж образцов
    static Pattern* Tuple(parse_context&, Pattern* left, Pattern* right);

    // Создаёт списочный образец
    static Pattern* List(parse_context&, const pattern_list&);

    // Устанавливает разновидность образца
    explicit Pattern(PatternType t) : Node(NodeType::Pattern), type(t) {}

    PatternType type;
    std::string name;
    Expression* literal = nullptr;

    Pattern* head = nullptr;
    Pattern* tail = nullptr;
    Pattern* constructor = nullptr;
    pattern_list arguments;
    pattern_list elements;
};

// Параметр функции или конструктора с необязательным типом
struct Parameter : Node {
    // Создаёт именованный параметр
    static Parameter* Name(parse_context&, std::string name, TypeNode* type = nullptr);

    // Создаёт неиспользуемый параметр
    static Parameter* Wildcard(parse_context&);

    // Создаёт параметр unit
    static Parameter* Unit(parse_context&);

    // Собирает кортеж параметров
    static Parameter* Tuple(parse_context&, Parameter* left, Parameter* right);

    // Устанавливает форму параметра
    explicit Parameter(ParameterType t = ParameterType::Name) : Node(NodeType::Parameter), type(t) {}

    ParameterType type;
    std::string name;
    TypeNode* annotation_type = nullptr;
    parameter_list elements;
};

// Синтаксическое представление имени или определения типа
struct TypeNode : Node {
    // Создаёт имя типа
    static TypeNode* Name(parse_context&, std::string name);

    // Создаёт применение конструктора типа
    static TypeNode* Apply(parse_context&, std::string name, TypeNode* element_type);
    // Префиксная форма C<T1, T2>; прежняя postfix-форма int list сохраняется.
    static TypeNode* GenericApply(parse_context&, TypeNode* constructor, const type_list& arguments);

    // Создаёт тип массива
    static TypeNode* Array(parse_context&, TypeNode* element_type);

    // Создаёт тип функции
    static TypeNode* Function(parse_context&, TypeNode* domain, TypeNode* codomain);

    // Собирает кортежный тип
    static TypeNode* Tuple(parse_context&, TypeNode* left, TypeNode* right);

    // Создаёт определение псевдонима типа
    static TypeNode* Alias(parse_context&, TypeNode* definition);

    // Создаёт определение записи
    static TypeNode* Record(parse_context&, const member_list& fields);

    // Создаёт определение объединения
    static TypeNode* Union(parse_context&, const member_list& cases);

    // Создаёт определение класса, структуры или интерфейса
    static TypeNode* Class(parse_context&, const member_list&, ClassKind kind = ClassKind::Implicit);

    // Создаёт определение делегата
    static TypeNode* Delegate(parse_context&, TypeNode* definition);

    // Создаёт именованное поле варианта объединения
    static TypeNode* NamedField(parse_context&, std::string name, TypeNode* type);

    // Устанавливает разновидность представления типа
    explicit TypeNode(TypeKind t) : Node(NodeType::Type), type(t) {}

    TypeKind type;
    std::string name;

    TypeNode* element_type = nullptr;
    TypeNode* domain = nullptr;
    TypeNode* codomain = nullptr;
    TypeNode* definition = nullptr;
    type_list elements;

    member_list fields;
    member_list union_cases;
    member_list members;
    ClassKind class_kind = ClassKind::Implicit;
};

// Связывание имени с выражением или функцией
struct Binding : Node {
    // Создаёт связывание с параметрами и телом
    static Binding* Create(parse_context&, std::string name, const parameter_list&,
        TypeNode* result_type, Expression* body, unsigned flags = 0);

    // Устанавливает категорию связывания
    Binding() : Node(NodeType::Binding) {}

    std::string name;
    parameter_list parameters;
    TypeNode* result_type = nullptr;
    Expression* body = nullptr;
};

// Объявление верхнего уровня или локальной области
struct Declaration : Node {
    // Создаёт связывание ресурса
    static Declaration* Resource(parse_context&, std::string name,
        TypeNode* type, Expression* body, unsigned flags = 0);

    // Создаёт открытие пространства имён или модуля
    static Declaration* Open(parse_context&, std::string name);

    // Создаёт объявление модуля
    static Declaration* Module(parse_context&, std::string name,
        const declaration_list* declarations = nullptr, unsigned flags = 0);

    // Создаёт объявление пространства имён
    static Declaration* Namespace(parse_context&, std::string name);

    // Создаёт объявление исключения
    static Declaration* Exception(parse_context&, std::string name, TypeNode* type = nullptr);

    // Создаёт объявление внешней функции
    static Declaration* Extern(parse_context&, std::string name,
        TypeNode* result_type, const parameter_list&, unsigned flags = 0);

    // Представляет выражение в позиции объявления
    static Declaration* ExpressionDecl(parse_context&, Expression* body);

    // Устанавливает разновидность объявления
    explicit Declaration(DeclarationType t) : Node(NodeType::Declaration), type(t) {}

    DeclarationType type;
    std::string name;
    TypeNode* annotation_type = nullptr;
    Expression* body = nullptr;

    declaration_list declarations;
    bool has_declarations = false;
    parameter_list parameters;
};

// Группа связываний let с общим признаком рекурсивности
struct BindingGroup : Declaration {
    // Создаёт группу связываний
    static BindingGroup* Create(parse_context&, const binding_list&, unsigned flags = 0);

    // Устанавливает категорию группы связываний
    BindingGroup() : Declaration(DeclarationType::BindingGroup) {
        category = NodeType::BindingGroup;
    }

    binding_list bindings;
};

// Объявление типа с параметрами конструктора и определением
struct TypeDeclaration : Declaration {
    // Создаёт объявление типа
    static TypeDeclaration* Create(parse_context&, std::string name,
        const parameter_list*, std::string self_name, TypeNode* definition, unsigned flags = 0);

    // Устанавливает категорию объявления типа
    TypeDeclaration() : Declaration(DeclarationType::Type) {
        category = NodeType::TypeDeclaration;
    }

    std::string self_name;
    parameter_list constructor_parameters;
    bool has_constructor = false;
    TypeNode* definition = nullptr;
};

// Член класса или вариант определения типа
struct Member : Node {
    // Создаёт поле с аннотацией типа
    static Member* Field(parse_context&, std::string name, TypeNode* type, unsigned flags = 0);

    // Создаёт вариант объединения
    static Member* UnionCase(parse_context&, std::string name, TypeNode* payload = nullptr);

    // Создаёт вариант перечисления с целочисленным значением
    static Member* EnumCase(parse_context&, std::string name, const IntLiteral& literal, bool negative = false);

    // Представляет группу связываний в классе
    static Member* Bindings(parse_context&, BindingGroup* bindings);

    // Создаёт действие инициализации класса
    static Member* Do(parse_context&, Expression* body);

    // Создаёт вызов конструктора базового класса
    static Member* Inherit(parse_context&, Expression* base_constructor);

    // Создаёт объявление реализации интерфейса
    static Member* Interface(parse_context&, TypeNode* type, const member_list* members = nullptr);

    // Создаёт дополнительный конструктор
    static Member* Constructor(parse_context&, const parameter_list&, Expression* body, unsigned flags = 0);

    // Создаёт абстрактный член с сигнатурой
    static Member* Abstract(parse_context&, std::string name, TypeNode* type,
        const std::vector<std::string>* accessors, unsigned flags = 0);

    // Создаёт метод или свойство с телом
    static Member* Method(parse_context&, std::string name, const parameter_list&,
        TypeNode* result_type, member_body body, unsigned flags = 0);

    // Устанавливает разновидность члена
    explicit Member(MemberType t) : Node(NodeType::Member), type(t) {}

    MemberType type;
    std::string name;
    parameter_list parameters;
    TypeNode* result_type = nullptr;
    Expression* body = nullptr;
    BindingGroup* bindings = nullptr;

    member_list members;
    bool has_members = false;

    member_list accessors;
    bool has_accessors = false;

    std::vector<std::string> signature_accessors;
    bool has_signature_accessors = false;
};

// Ветвь сопоставления с образцом, условием и телом
struct MatchCase : Node {
    // Создаёт ветвь сопоставления
    static MatchCase* Create(parse_context&, Pattern* pattern, Expression* guard, Expression* body);

    // Устанавливает категорию ветви
    MatchCase() : Node(NodeType::MatchCase) {}

    Pattern* pattern = nullptr;
    Expression* guard = nullptr;
    Expression* body = nullptr;
};

// Корень AST со списком объявлений программы
struct Program : Node {
    // Создаёт корень программы
    static Program* Create(parse_context&, const declaration_list&);

    // Устанавливает категорию программы
    Program() : Node(NodeType::Program) {}

    declaration_list declarations;
};

// Сообщение об ошибке с номером строки
struct diagnostic {
    std::string message;
    int line = 1;
};

// Результат разбора и единственный владелец узлов AST
struct parse_result {
    std::vector<Node*> nodes;
    Program* root = nullptr;
    std::vector<diagnostic> diagnostics;
    bool success = false;

    // Создаёт пустой результат
    parse_result() = default;

    // Запрещает копирование владельца узлов
    parse_result(const parse_result&) = delete;

    // Запрещает копирующее присваивание владельца
    parse_result& operator=(const parse_result&) = delete;

    // Освобождает принадлежащие результату узлы
    ~parse_result() { Reset(); }

    // Переносит владение узлами без изменения их адресов
    parse_result(parse_result&& other)
        : nodes(other.nodes), diagnostics(other.diagnostics) {
        other.nodes.clear();
        other.diagnostics.clear();

        root = other.root;
        success = other.success;
        other.root = nullptr;
        other.success = false;
    }

    // Освобождает прежние узлы и принимает другой результат
    parse_result& operator=(parse_result&& other) {
        if (this != &other) {
            Reset();

            diagnostics = other.diagnostics;
            nodes = other.nodes;
            other.nodes.clear();
            other.diagnostics.clear();

            root = other.root;
            success = other.success;
            other.root = nullptr;
            other.success = false;
        }

        return *this;
    }

    // Принимает созданный узел во владение
    void Add(Node* value) {
        try {
            nodes.push_back(value);
        } catch (...) {
            delete value;
            throw;
        }
    }

    // Удаляет узлы и очищает состояние результата
    void Reset() {
        for (Node* value : nodes) delete value;

        nodes.clear();
        root = nullptr;
        diagnostics.clear();
        success = false;
    }
};

// Общая основа временных списков семантических значений
struct semantic_list {
    // Обеспечивает удаление конкретного списка через общую основу
    virtual ~semantic_list() = default;
};

// Хранилище типизированного временного списка
template<class T> struct semantic_list_storage : semantic_list {
    T value;
};

// Контекст разбора с результатом и временными списками
struct parse_context {
    parse_result result;
    std::vector<semantic_list*> lists;

    // Создаёт пустой контекст
    parse_context() = default;

    // Запрещает копирование владельца временных списков
    parse_context(const parse_context&) = delete;

    // Запрещает копирующее присваивание контекста
    parse_context& operator=(const parse_context&) = delete;

    // Освобождает временные списки перед уничтожением результата
    ~parse_context() { ClearLists(); }

    // Удаляет временные списки без удаления узлов AST
    void ClearLists() {
        for (semantic_list* list : lists) delete list;

        lists.clear();
    }

    // Освобождает данные перед следующим разбором
    void Reset() {
        ClearLists();
        result.Reset();
    }
};

// Элемент последовательности выражений и локальных связываний
struct sequence_item {
    Expression* expression = nullptr;
    Declaration* binding = nullptr;
};

// Временное представление тела метода или свойства
struct member_body {
    Expression* expression;
    member_list* accessors;
};
