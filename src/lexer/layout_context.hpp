#pragma once

#include <vector>

// Контексты языка и состояния автомата — разные сущности (§15.1.5–15.1.6).
enum class ContextKind {
    SeqBlock, Let, If, Then, Else, Fun, Function, Match, MatchClauses,
    For, While, Do, Try, Type, Member, Paren, Vanilla, WithAugment, Module
};

using Stops = std::vector<int>;
struct Boundary {
    int column;
    Stops stops;
    bool applications = true; // false только в заголовках и образцах
};

enum class SequencePhase { Start, NextItem, ReadingItem, AfterItem, ExplicitInBody, Complete };
enum class SequenceDomain { Declarations, Expressions };
enum class SequenceSeparator { None, Expression, Binding };
struct SequenceContext {
    Boundary boundary;
    SequencePhase phase = SequencePhase::Start;
    SequenceDomain domain = SequenceDomain::Expressions;
    SequenceSeparator separator = SequenceSeparator::None;
    int parentColumn = 0;
    bool wrapped = false; // Только SeqBlock, представленный $begin/$end в грамматике
    bool endOnly = false; // $begin уже выдан контекстом явного типа
    bool startsOnNewLine = false;
    ContextKind owner = ContextKind::SeqBlock;
};

enum class ExpressionPhase { Reading, AwaitingChild, AssignmentRight };
struct VanillaContext {
    Boundary boundary;
    ExpressionPhase phase = ExpressionPhase::Reading;
};

enum class BindingPhase { Header, EqualsOrWith, Body, AfterBody, AndHeader, AndEquals, AndBody,
                          ConstructorThenBody, Complete };
enum class BindingKind { Value, Resource, Member, AbstractMember, Constructor };
struct BindingContext {
    Boundary boundary;
    BindingKind kind;
    BindingPhase phase = BindingPhase::Header;
};

enum class IfPhase { Condition, Then, ThenBody, ElseOrEnd, ElseBody, Complete };
struct IfContext {
    Boundary boundary;
    int keywordColumn;
    IfPhase phase = IfPhase::Condition;
};

enum class FunPhase { Parameters, Arrow, Body, Complete };
struct FunContext { Boundary boundary; FunPhase phase = FunPhase::Parameters; };
enum class MatchPhase { Scrutinee, With, Clauses, Complete };
struct MatchContext {
    Boundary boundary;
    MatchPhase phase = MatchPhase::Scrutinee;
    ContextKind kind = ContextKind::Match;
};
enum class ClausePhase { Start, Bar, Pattern, GuardOrArrow, Guard, Arrow, Body, Next, Complete };
struct MatchClausesContext {
    Boundary boundary;
    ClausePhase phase = ClausePhase::Start;
    int barColumn = 0;
    bool hasClause = false;
};

enum class LoopPhase { Header, Do, Body, Done };
struct LoopContext { Boundary boundary; ContextKind kind; LoopPhase phase = LoopPhase::Header; };
enum class TryPhase { Body, HandlerKeyword, Clauses, FinallyBody, Done };
struct TryContext { Boundary boundary; TryPhase phase = TryPhase::Body; };

enum class ParenPhase { Open, Body, Element, AfterElement, NextElement, Close };
enum class ParenContent { Header, Expressions, Collection, Computation, ExplicitBlock };
struct ParenContext {
    Boundary boundary;
    int opening;
    int closing;
    ParenContent content;
    ParenPhase phase = ParenPhase::Open;
    int elementColumn = 0;
};

enum class TypePhase { Header, Equals, ChooseBody, Body, End, Complete };
struct TypeContext {
    Boundary boundary;
    ContextKind kind;
    TypePhase phase = TypePhase::Header;
    bool bodyOnNewLine = false;
    int explicitEnd = 0;
};

enum class AccessorPhase { Start, Header, Equals, Body, Next, Complete };
struct AccessorContext { Boundary boundary; AccessorPhase phase = AccessorPhase::Start; };
enum class AugmentPhase { Header, With, Body, Complete };
struct AugmentContext { Boundary boundary; AugmentPhase phase = AugmentPhase::Header; };

enum class MemberForm { Definition, Accessors };

// kind выбирает данные активного контекста. У каждой конструкции свои поля
// и именованные состояния; остальные группы данных не используются.
// Отдельные обычные структуры проще ручного union со строками и векторами.
struct Context {
    ContextKind kind;
    MemberForm memberForm = MemberForm::Definition; // Только для Member

    SequenceContext sequence{};
    VanillaContext vanilla{};
    BindingContext binding{};
    IfContext conditional{};
    FunContext functionBody{};
    MatchContext matching{};
    MatchClausesContext clauses{};
    LoopContext loop{};
    TryContext exceptionHandling{};
    ParenContext parentheses{};
    TypeContext type{};
    AccessorContext accessors{};
    AugmentContext augmentation{};

    Context(const SequenceContext& value) : kind(ContextKind::SeqBlock), sequence(value) {}
    Context(const VanillaContext& value) : kind(ContextKind::Vanilla), vanilla(value) {}
    Context(const BindingContext& value)
        : kind(value.kind == BindingKind::Value || value.kind == BindingKind::Resource
            ? ContextKind::Let : ContextKind::Member), binding(value) {}
    Context(const IfContext& value) : kind(ContextKind::If), conditional(value) {}
    Context(const FunContext& value) : kind(ContextKind::Fun), functionBody(value) {}
    Context(const MatchContext& value) : kind(value.kind), matching(value) {}
    Context(const MatchClausesContext& value) : kind(ContextKind::MatchClauses), clauses(value) {}
    Context(const LoopContext& value) : kind(value.kind), loop(value) {}
    Context(const TryContext& value) : kind(ContextKind::Try), exceptionHandling(value) {}
    Context(const ParenContext& value) : kind(ContextKind::Paren), parentheses(value) {}
    Context(const TypeContext& value) : kind(value.kind), type(value) {}
    Context(const AccessorContext& value)
        : kind(ContextKind::Member), memberForm(MemberForm::Accessors), accessors(value) {}
    Context(const AugmentContext& value) : kind(ContextKind::WithAugment), augmentation(value) {}
};

const char* context_name(const Context& context);
const Boundary& context_boundary(const Context& context);
