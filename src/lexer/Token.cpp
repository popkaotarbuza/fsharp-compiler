#include "Token.h"

#include <iomanip>
#include <ostream>

Token::Token(Token&& other)
    : kind(other.kind), semanticValue(other.release()),
      location(other.location), isVirtual(other.isVirtual) {
    other.kind = 0;
    other.isVirtual = false;
}

Token& Token::operator=(Token&& other) {
    if (this != &other) {
        destroyToken(*this);
        kind = other.kind;
        semanticValue = other.release();
        location = other.location;
        isVirtual = other.isVirtual;
        other.kind = 0;
        other.isVirtual = false;
    }
    return *this;
}

Token::~Token() { destroyToken(*this); }

YYSTYPE Token::release() {
    const YYSTYPE value = semanticValue;
    semanticValue = {};
    return value;
}

Token adoptToken(int code, YYSTYPE& source, YYLTYPE loc, bool hidden) {
    Token token(code, source, loc, hidden);
    source = {};
    return token;
}

Token takeToken(Token& source) {
    Token result = adoptToken(source.kind, source.semanticValue, source.location, source.isVirtual);
    source.kind = 0;
    source.isVirtual = false;
    return result;
}

const char* tokenName(int kind)
{
    switch (kind) {
        case OBLOCKBEGIN: return "$begin";
        case OBLOCKEND: return "$end";
        case OBLOCKSEP: return "$sep";
        case ODECLEND: return "$in";
        case ODONE: return "$done";
        case HIGH_PRECEDENCE_APP: return "$app";
        case RESERVED_WORD: return "RESERVED_WORD";
        case KW_ABSTRACT: return "KW_ABSTRACT";
        case KW_AND: return "KW_AND";
        case KW_BASE: return "KW_BASE";
        case KW_DEFAULT: return "KW_DEFAULT";
        case KW_DO: return "KW_DO";
        case KW_DOWNTO: return "KW_DOWNTO";
        case KW_ELIF: return "KW_ELIF";
        case KW_ELSE: return "KW_ELSE";
        case KW_EXCEPTION: return "KW_EXCEPTION";
        case KW_FINALLY: return "KW_FINALLY";
        case KW_FOR: return "KW_FOR";
        case KW_FUN: return "KW_FUN";
        case KW_FUNCTION: return "KW_FUNCTION";
        case KW_IF: return "KW_IF";
        case KW_IN: return "KW_IN";
        case KW_INHERIT: return "KW_INHERIT";
        case KW_LET: return "KW_LET";
        case KW_MATCH: return "KW_MATCH";
        case KW_MEMBER: return "KW_MEMBER";
        case KW_MUTABLE: return "KW_MUTABLE";
        case KW_NEW: return "KW_NEW";
        case KW_OVERRIDE: return "KW_OVERRIDE";
        case KW_PRIVATE: return "KW_PRIVATE";
        case KW_PUBLIC: return "KW_PUBLIC";
        case KW_REC: return "KW_REC";
        case KW_THEN: return "KW_THEN";
        case KW_TO: return "KW_TO";
        case KW_TRY: return "KW_TRY";
        case KW_TYPE: return "KW_TYPE";
        case KW_USE: return "KW_USE";
        case KW_WHEN: return "KW_WHEN";
        case KW_WHILE: return "KW_WHILE";
        case KW_WITH: return "KW_WITH";
        case BOOL_TRUE: return "BOOL_TRUE";
        case BOOL_FALSE: return "BOOL_FALSE";
        case WILDCARD: return "WILDCARD";
        case IDENTIFIER: return "IDENTIFIER";
        case OP_PLUS: return "OP_PLUS";
        case OP_MINUS: return "OP_MINUS";
        case ARG_PLUS: return "ARG_PLUS";
        case ARG_MINUS: return "ARG_MINUS";
        case OP_MUL: return "OP_MUL";
        case OP_DIV: return "OP_DIV";
        case OP_MOD: return "OP_MOD";
        case OP_EQUAL_OR_EQUALS_SIGN: return "OP_EQUAL_OR_EQUALS_SIGN";
        case OP_NOT_EQUAL: return "OP_NOT_EQUAL";
        case OP_LT: return "OP_LT";
        case OP_LE: return "OP_LE";
        case OP_GT: return "OP_GT";
        case OP_GE: return "OP_GE";
        case OP_ASSIGN: return "OP_ASSIGN";
        case OP_BOOL_AND: return "OP_BOOL_AND";
        case OP_BOOL_OR: return "OP_BOOL_OR";
        case ARROW: return "ARROW";
        case DOT: return "DOT";
        case RANGE: return "RANGE";
        case COLON: return "COLON";
        case LPAREN: return "LPAREN";
        case RPAREN: return "RPAREN";
        case LBRACKET: return "LBRACKET";
        case RBRACKET: return "RBRACKET";
        case ARRAY_START: return "ARRAY_START";
        case ARRAY_END: return "ARRAY_END";
        case COMMA: return "COMMA";
        case SEMICOLON: return "SEMICOLON";
        case BAR: return "BAR";
        case INT_LITERAL: return "INT_LITERAL";
        case FLOAT64_LITERAL: return "FLOAT64_LITERAL";
        case CHAR_LITERAL: return "CHAR_LITERAL";
        case STRING_LITERAL: return "STRING_LITERAL";
        case NEWLINE: return "NEWLINE";
    }
    return "UNKNOWN";
}

std::string reservedWordMessage(const std::string& word)
{
    return "reserved word '" + word + "' is not allowed in the F# subset";
}

void printToken(const Token& token, std::ostream& out)
{
    const std::streamsize precision = out.precision();
    const std::ios_base::fmtflags flags = out.flags();
    try {
        out << tokenName(token.kind);
        switch (token.kind) {
            case IDENTIFIER:
                out << ": " << *token.semanticValue.id;
                break;
            case RESERVED_WORD:
            case STRING_LITERAL:
                out << ": " << *token.semanticValue.text;
                break;
            case CHAR_LITERAL:
                out << ": " << token.semanticValue.character;
                break;
            case BOOL_TRUE:
                out << ": true";
                break;
            case BOOL_FALSE:
                out << ": false";
                break;
            case INT_LITERAL: {
                const IntLiteral& integer = *token.semanticValue.integer;
                out << ": ";
                if (integer.requiresUnaryMinus) out << "2147483648";
                else out << std::dec << integer.value;
                break;
            }
            case FLOAT64_LITERAL:
                out << ": " << std::defaultfloat << std::setprecision(17) << token.semanticValue.floating->doubleValue;
                break;
            default:
                const std::string name = tokenName(token.kind);
                if (name.compare(0, 3, "KW_") == 0) {
                    std::string keyword = name.substr(3);
                    for (char& c : keyword) c = static_cast<char>(c - 'A' + 'a');
                    out << ": " << keyword;
                }
                break;
        }
        out << '\n';
    } catch (...) {
        out.precision(precision);
        out.flags(flags);
        throw;
    }
    out.precision(precision);
    out.flags(flags);
}

void destroyToken(Token& token)
{
    switch (token.kind) {
        case IDENTIFIER:
            delete token.semanticValue.id;
            break;
        case RESERVED_WORD:
        case STRING_LITERAL:
            delete token.semanticValue.text;
            break;
        case INT_LITERAL:
            delete token.semanticValue.integer;
            break;
        case FLOAT64_LITERAL:
            delete token.semanticValue.floating;
            break;
        default: 
            break;
    }
    token.kind = 0;
    token.semanticValue = {};
    token.isVirtual = false;
}
