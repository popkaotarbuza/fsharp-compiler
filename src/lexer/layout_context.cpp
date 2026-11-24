#include "layout_context.hpp"

#include <stdexcept>

// ----- Создание записей стека -----

Context::Context(const SequenceContext& value)
    : sequence(value), contextKind(ContextKind::Sequence)
{}

Context::Context(const ExpressionContext& value)
    : expression(value), contextKind(ContextKind::Expression)
{}

Context::Context(const BindingContext& value)
    : binding(value), contextKind(ContextKind::Binding)
{}

Context::Context(const IfContext& value)
    : conditional(value), contextKind(ContextKind::If)
{}

Context::Context(const FunContext& value)
    : functionBody(value), contextKind(ContextKind::Fun)
{}

Context::Context(const MatchContext& value)
    : matching(value), contextKind(ContextKind::Match)
{}

Context::Context(const MatchClausesContext& value)
    : clauses(value), contextKind(ContextKind::MatchClauses)
{}

Context::Context(const LoopContext& value)
    : loop(value), contextKind(ContextKind::Loop)
{}

Context::Context(const TryContext& value)
    : exceptionHandling(value), contextKind(ContextKind::Try)
{}

Context::Context(const DelimiterContext& value)
    : delimiter(value), contextKind(ContextKind::Delimiter)
{}

Context::Context(const TypeContext& value)
    : type(value), contextKind(ContextKind::Type)
{}

// ----- Сведения об активном контексте -----

ContextKind Context::kind() const
{
    return contextKind;
}

const char* Context::traceName() const
{
    switch (contextKind) {
    case ContextKind::Sequence:
        switch (sequence.label) {
        case BodyLabel::Then: return "Then/SeqBlock";
        case BodyLabel::Else: return "Else/SeqBlock";
        case BodyLabel::Loop: return "Do/SeqBlock";
        default: return "SeqBlock";
        }
    case ContextKind::Expression: return "Vanilla";
    case ContextKind::Binding:
        return binding.kind == BindingKind::Value || binding.kind == BindingKind::Resource ? "Let" : "Member";
    case ContextKind::If: return "If";
    case ContextKind::Fun: return "Fun";
    case ContextKind::Match: return matching.isFunction ? "Function" : "Match";
    case ContextKind::MatchClauses: return "MatchClauses";
    case ContextKind::Loop: return loop.isFor ? "For" : "While";
    case ContextKind::Try: return "Try";
    case ContextKind::Delimiter: return "Paren";
    case ContextKind::Type: return "Type";
    default: throw std::runtime_error("invalid context kind");
    }
}

int Context::boundaryColumn() const
{
    switch (contextKind) {
    case ContextKind::Sequence: return sequence.boundary.column;
    case ContextKind::Expression: return expression.boundary.column;
    case ContextKind::Binding: return binding.boundary.column;
    case ContextKind::If: return conditional.boundary.column;
    case ContextKind::Fun: return functionBody.boundary.column;
    case ContextKind::Match: return matching.boundary.column;
    case ContextKind::MatchClauses: return clauses.boundary.column;
    case ContextKind::Loop: return loop.boundary.column;
    case ContextKind::Try: return exceptionHandling.boundary.column;
    case ContextKind::Delimiter: return delimiter.boundary.column;
    case ContextKind::Type: return type.boundary.column;
    default: throw std::runtime_error("invalid context kind");
    }
}
