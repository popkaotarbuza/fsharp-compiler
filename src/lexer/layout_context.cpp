#include "layout_context.hpp"

#include <stdexcept>

const char* context_name(const Context& context) {
    switch (context.kind) {
    case ContextKind::SeqBlock:
        switch (context.sequence.owner) {
        case ContextKind::Then: return "Then/SeqBlock";
        case ContextKind::Else: return "Else/SeqBlock";
        case ContextKind::Do: return "Do/SeqBlock";
        default: return "SeqBlock";
        }
    case ContextKind::Vanilla: return "Vanilla";
    case ContextKind::Let: return "Let";
    case ContextKind::Member:
        return context.memberForm == MemberForm::Accessors ? "Member(accessors)" : "Member";
    case ContextKind::If: return "If";
    case ContextKind::Fun: return "Fun";
    case ContextKind::Match: return "Match";
    case ContextKind::Function: return "Function";
    case ContextKind::MatchClauses: return "MatchClauses";
    case ContextKind::For: return "For";
    case ContextKind::While: return "While";
    case ContextKind::Try: return "Try";
    case ContextKind::Paren: return "Paren";
    case ContextKind::Type: return "Type";
    case ContextKind::Module: return "Module";
    case ContextKind::WithAugment: return "WithAugment";
    default: throw std::runtime_error("invalid context kind");
    }
}

const Boundary& context_boundary(const Context& context) {
    switch (context.kind) {
    case ContextKind::SeqBlock: return context.sequence.boundary;
    case ContextKind::Vanilla: return context.vanilla.boundary;
    case ContextKind::Let: return context.binding.boundary;
    case ContextKind::Member:
        return context.memberForm == MemberForm::Accessors
            ? context.accessors.boundary : context.binding.boundary;
    case ContextKind::If: return context.conditional.boundary;
    case ContextKind::Fun: return context.functionBody.boundary;
    case ContextKind::Match: case ContextKind::Function: return context.matching.boundary;
    case ContextKind::MatchClauses: return context.clauses.boundary;
    case ContextKind::For: case ContextKind::While: return context.loop.boundary;
    case ContextKind::Try: return context.exceptionHandling.boundary;
    case ContextKind::Paren: return context.parentheses.boundary;
    case ContextKind::Type: case ContextKind::Module: return context.type.boundary;
    case ContextKind::WithAugment: return context.augmentation.boundary;
    default: throw std::runtime_error("invalid context kind");
    }
}
