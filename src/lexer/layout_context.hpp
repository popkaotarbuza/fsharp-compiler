#pragma once

#include <vector>

// ----- Общие границы контекстов -----

// Вид контекста определяет обработчик вершины стека
enum class ContextKind {
    Sequence, Expression, Binding, If, Fun, Match, MatchClauses,
    Loop, Try, Delimiter, Type
};

using Stops = std::vector<int>;

// Отступ и токены, на которых заканчивается вложенная конструкция
struct Boundary {
    int column;
    Stops stopTokens;
    bool allowAdjacentCall = true; // В заголовках и образцах не вставляем $app
};

// ----- Последовательности, выражения и связывания -----

enum class SequencePhase { Start, NextItem, ReadingItem, AfterItem, ExplicitInBody, Complete };
enum class SequenceDomain { Program, ClassMembers, Expressions };
enum class SequenceSeparator { None, Expression, Binding };
enum class BodyLabel { Plain, Then, Else, Loop };

// Список объявлений или выражений с собственным отступом и разделителями
struct SequenceContext {
    Boundary boundary;
    SequencePhase phase = SequencePhase::Start;
    SequenceDomain domain = SequenceDomain::Expressions;
    SequenceSeparator separator = SequenceSeparator::None;

    int parentColumn = 0;
    int bindingColumn = 0;
    bool emitBlockMarkers = false; // Для тела выдаём $begin и $end
    bool startsOnNewLine = false;
    BodyLabel label = BodyLabel::Plain; // Пометка только для трассировки
};

enum class ExpressionPhase { Reading, AwaitingChild, AssignmentRight };

// Чтение выражения и ожидание вложенной конструкции
struct ExpressionContext {
    Boundary boundary;
    ExpressionPhase phase = ExpressionPhase::Reading;
};

enum class BindingPhase {
    Header, Equals, Body, AfterBody, AndHeader, AndEquals, AndBody,
    ConstructorThenBody, Complete
};
enum class BindingKind { Value, Resource, Member, AbstractMember, Constructor };

// Заголовок и тело связывания, члена класса или конструктора
struct BindingContext {
    Boundary boundary;
    BindingKind kind;
    BindingPhase phase = BindingPhase::Header;
};

// ----- Ветвления, функции, циклы и обработка исключений -----

enum class IfPhase { Condition, Then, ThenBody, ElseOrEnd, ElseBody, Complete };

// Условие и ветви с учётом позиции ключевого слова
struct IfContext {
    Boundary boundary;
    int keywordColumn;
    IfPhase phase = IfPhase::Condition;
};

enum class FunPhase { Parameters, Arrow, Body, Complete };

// Параметры и тело анонимной функции
struct FunContext {
    Boundary boundary;
    FunPhase phase = FunPhase::Parameters;
};

enum class MatchPhase { Scrutinee, With, Clauses, Complete };

// Переход к ветвям сопоставления в match или function
struct MatchContext {
    Boundary boundary;
    MatchPhase phase = MatchPhase::Scrutinee;
    bool isFunction = false;
};

enum class ClausePhase { Start, Bar, Pattern, GuardOrArrow, Guard, Arrow, Body, Next, Complete };

// Список ветвей с общим отступом и необязательным условием when
struct MatchClausesContext {
    Boundary boundary;
    ClausePhase phase = ClausePhase::Start;
    int barColumn = 0;
    bool hasClause = false;
};

enum class LoopPhase { Header, Do, Body, Done };

// Заголовок и тело цикла for или while
struct LoopContext {
    Boundary boundary;
    bool isFor;
    LoopPhase phase = LoopPhase::Header;
};

enum class TryPhase { Body, HandlerKeyword, Clauses, FinallyBody, Done };

// Защищённое тело и продолжение with или finally
struct TryContext {
    Boundary boundary;
    TryPhase phase = TryPhase::Body;
};

// ----- Скобки и определения типов -----

enum class DelimiterPhase { Open, Body, Element, AfterElement, NextElement, Close };
enum class DelimiterContent { Header, Expressions, Collection };

// Содержимое между открывающим и закрывающим токенами
struct DelimiterContext {
    Boundary boundary;
    int opening;
    int closing;
    DelimiterContent content;

    DelimiterPhase phase = DelimiterPhase::Open;
    int elementColumn = 0;
};

enum class TypePhase { Header, Equals, ChooseBody, Body, End, Complete };

// Заголовок типа и выбор формы его определения после знака равенства
struct TypeContext {
    Boundary boundary;
    TypePhase phase = TypePhase::Header;
    bool bodyOnNewLine = false;
};

// ----- Запись стека контекстов -----

// Хранит состояния обработчиков, из которых используется только выбранное по виду
class Context {
public:
    SequenceContext sequence{};
    ExpressionContext expression{};
    BindingContext binding{};

    IfContext conditional{};
    FunContext functionBody{};
    MatchContext matching{};
    MatchClausesContext clauses{};
    LoopContext loop{};
    TryContext exceptionHandling{};

    DelimiterContext delimiter{};
    TypeContext type{};

    // Записывают начальное состояние выбранного обработчика и его вид
    explicit Context(const SequenceContext& value);
    explicit Context(const ExpressionContext& value);
    explicit Context(const BindingContext& value);

    explicit Context(const IfContext& value);
    explicit Context(const FunContext& value);
    explicit Context(const MatchContext& value);
    explicit Context(const MatchClausesContext& value);
    explicit Context(const LoopContext& value);
    explicit Context(const TryContext& value);

    explicit Context(const DelimiterContext& value);
    explicit Context(const TypeContext& value);

    // Возвращает вид, по которому фильтр выбирает обработчик
    ContextKind kind() const;

    // Возвращает имя конструкции для трассировки
    const char* traceName() const;

    // Возвращает граничный отступ активного контекста
    int boundaryColumn() const;

private:
    ContextKind contextKind;
};
