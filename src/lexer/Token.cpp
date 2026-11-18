#include "Token.h"
#include "Literals.h"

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
    const YYSTYPE value = source;
    source = {};
    return Token{code, value, loc, hidden};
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
        case HIGH_PRECEDENCE_TYAPP: return "$tyapp";
        case TYPE_PARAMETER: return "TYPE_PARAMETER";
        case KW_ABSTRACT: return "KW_ABSTRACT";
        case KW_AND: return "KW_AND";
        case KW_AS: return "KW_AS";
        case KW_ASSERT: return "KW_ASSERT";
        case KW_BASE: return "KW_BASE";
        case KW_BEGIN: return "KW_BEGIN";
        case KW_CLASS: return "KW_CLASS";
        case KW_DEFAULT: return "KW_DEFAULT";
        case KW_DELEGATE: return "KW_DELEGATE";
        case KW_DO: return "KW_DO";
        case KW_DONE: return "KW_DONE";
        case KW_DOWNCAST: return "KW_DOWNCAST";
        case KW_DOWNTO: return "KW_DOWNTO";
        case KW_ELIF: return "KW_ELIF";
        case KW_ELSE: return "KW_ELSE";
        case KW_END: return "KW_END";
        case KW_EXCEPTION: return "KW_EXCEPTION";
        case KW_EXTERN: return "KW_EXTERN";
        case KW_FINALLY: return "KW_FINALLY";
        case KW_FIXED: return "KW_FIXED";
        case KW_FOR: return "KW_FOR";
        case KW_FUN: return "KW_FUN";
        case KW_FUNCTION: return "KW_FUNCTION";
        case KW_GLOBAL: return "KW_GLOBAL";
        case KW_IF: return "KW_IF";
        case KW_IN: return "KW_IN";
        case KW_INHERIT: return "KW_INHERIT";
        case KW_INLINE: return "KW_INLINE";
        case KW_INTERFACE: return "KW_INTERFACE";
        case KW_INTERNAL: return "KW_INTERNAL";
        case KW_LAZY: return "KW_LAZY";
        case KW_LET: return "KW_LET";
        case KW_MATCH: return "KW_MATCH";
        case KW_MEMBER: return "KW_MEMBER";
        case KW_MODULE: return "KW_MODULE";
        case KW_MUTABLE: return "KW_MUTABLE";
        case KW_NAMESPACE: return "KW_NAMESPACE";
        case KW_NEW: return "KW_NEW";
        case KW_NULL: return "KW_NULL";
        case KW_OF: return "KW_OF";
        case KW_OPEN: return "KW_OPEN";
        case KW_OR: return "KW_OR";
        case KW_OVERRIDE: return "KW_OVERRIDE";
        case KW_PRIVATE: return "KW_PRIVATE";
        case KW_PUBLIC: return "KW_PUBLIC";
        case KW_REC: return "KW_REC";
        case KW_RETURN: return "KW_RETURN";
        case KW_RETURN_BANG: return "KW_RETURN_BANG";
        case KW_SELECT: return "KW_SELECT";
        case KW_STATIC: return "KW_STATIC";
        case KW_STRUCT: return "KW_STRUCT";
        case KW_THEN: return "KW_THEN";
        case KW_TO: return "KW_TO";
        case KW_TRY: return "KW_TRY";
        case KW_TYPE: return "KW_TYPE";
        case KW_UPCAST: return "KW_UPCAST";
        case KW_USE: return "KW_USE";
        case KW_USE_BANG: return "KW_USE_BANG";
        case KW_VAL: return "KW_VAL";
        case KW_VOID: return "KW_VOID";
        case KW_WHEN: return "KW_WHEN";
        case KW_WHILE: return "KW_WHILE";
        case KW_WITH: return "KW_WITH";
        case KW_YIELD: return "KW_YIELD";
        case KW_YIELD_BANG: return "KW_YIELD_BANG";
        case BOOL_TRUE: return "BOOL_TRUE";
        case BOOL_FALSE: return "BOOL_FALSE";
        case WILDCARD: return "WILDCARD";
        case IDENTIFIER: return "IDENTIFIER";
        case OP_PLUS: return "OP_PLUS";
        case OP_MINUS: return "OP_MINUS";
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
        case OP_CONS: return "OP_CONS";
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
        case LBRACE: return "LBRACE";
        case RBRACE: return "RBRACE";
        case COMMA: return "COMMA";
        case SEMICOLON: return "SEMICOLON";
        case BAR: return "BAR";
        case INT_LITERAL: return "INT_LITERAL";
        case DECIMAL_LITERAL: return "DECIMAL_LITERAL";
        case FLOAT32_LITERAL: return "FLOAT32_LITERAL";
        case FLOAT64_LITERAL: return "FLOAT64_LITERAL";
        case CHAR_LITERAL: return "CHAR_LITERAL";
        case STRING_LITERAL: return "STRING_LITERAL";
        case BYTE_STRING_LITERAL: return "BYTE_STRING_LITERAL";
        case NEWLINE: return "NEWLINE";
    }
    return "UNKNOWN";
}

void printToken(const Token& token, std::ostream& out)
{
    const std::streamsize precision = out.precision();
    const std::ios_base::fmtflags flags = out.flags();
    try {
        out << tokenName(token.kind);
        switch (token.kind) {
            case IDENTIFIER:
            case TYPE_PARAMETER:
            case STRING_LITERAL:
            case CHAR_LITERAL:
                out << ": " << *(token.kind == IDENTIFIER || token.kind == TYPE_PARAMETER
                    ? token.semanticValue.Id : token.semanticValue.text);
                break;
            case BYTE_STRING_LITERAL:
                out << ':';
                for (unsigned char byte : *token.semanticValue.text)
                    out << ' ' << std::dec << static_cast<unsigned>(byte);
                break;
            case BOOL_TRUE:
                out << ": true";
                break;
            case BOOL_FALSE:
                out << ": false";
                break;
            case INT_LITERAL:
                out << ": ";
                if (token.semanticValue.integer->type == IntType::BigInt) {
                    out << token.semanticValue.integer->bigDigits;
                } else {
                    out << std::dec << token.semanticValue.integer->value;
                }
                out << int_suffix(*token.semanticValue.integer);
                break;
            case DECIMAL_LITERAL:
                out << ": " << token.semanticValue.decimal->text << 'M';
                break;
            case FLOAT32_LITERAL:
                out << ": " << std::defaultfloat << std::setprecision(9) << token.semanticValue.floating->singleValue;
                break;
            case FLOAT64_LITERAL:
                out << ": " << std::defaultfloat << std::setprecision(17) << token.semanticValue.floating->doubleValue;
                break;
            default:
                if (token.kind == KW_USE_BANG || token.kind == KW_RETURN_BANG || token.kind == KW_YIELD_BANG) {
                    out << ": " << (token.kind == KW_USE_BANG ? "use!" :
                                    token.kind == KW_RETURN_BANG ? "return!" : "yield!");
                    break;
                }
                if (token.kind >= KW_ABSTRACT && token.kind <= KW_YIELD) {
                    const std::string name = tokenName(token.kind);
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
        case TYPE_PARAMETER:
            delete token.semanticValue.Id;
            break;
        case STRING_LITERAL: 
        case BYTE_STRING_LITERAL:
        case CHAR_LITERAL: 
        case INTERP_TEXT: 
            delete token.semanticValue.text; 
            break;
        case INT_LITERAL: 
            delete token.semanticValue.integer; 
            break;
        case FLOAT32_LITERAL: 
        case FLOAT64_LITERAL: 
            delete token.semanticValue.floating; 
            break;
        case DECIMAL_LITERAL: 
            delete token.semanticValue.decimal; 
            break;
        default: 
            break;
    }
    token.kind = 0;
    token.semanticValue = {};
    token.isVirtual = false;
}
