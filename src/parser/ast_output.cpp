#include "ast_output.hpp"
#include <deque>
#include <iomanip>
#include <limits>
#include <locale>
#include <ostream>
#include <sstream>
#include <utility>

static const char* operationName(UnaryOperation op) {
    switch (op) {
    case UnaryOperation::Negate: return "-";
    case UnaryOperation::Positive: return "+";
    }

    return "";
}

static const char* operationName(BinaryOperation op) {
    switch (op) {
    case BinaryOperation::BooleanOr: return "||";
    case BinaryOperation::BooleanAnd: return "&&";
    case BinaryOperation::Equal: return "=";
    case BinaryOperation::NotEqual: return "<>";
    case BinaryOperation::Less: return "<";
    case BinaryOperation::LessEqual: return "<=";
    case BinaryOperation::Greater: return ">";
    case BinaryOperation::GreaterEqual: return ">=";
    case BinaryOperation::Add: return "+";
    case BinaryOperation::Subtract: return "-";
    case BinaryOperation::Multiply: return "*";
    case BinaryOperation::Divide: return "/";
    case BinaryOperation::Modulo: return "%";
    }

    return "";
}

static std::string literalValueText(const Expression& n) {
    std::ostringstream value;
    value.imbue(std::locale::classic());

    switch (n.literalKind) {
    case LiteralType::Integer: {
        const IntLiteral& literal = n.literalData.integer;
        value << "int:";
        if (literal.type == IntType::BigInt) {
            if (n.flags & Negative) value << '-';
            value << literal.bigDigits;
        } else value << ((n.flags & Negative) ? -static_cast<long long>(literal.value) : literal.value);
        value << intSuffix(literal);
        break;
    }
    case LiteralType::Floating: {
        const FloatLiteral& literal = n.literalData.floating;
        if (literal.type == FloatType::Float32) {
            value << "float32:";
            if (n.flags & Negative) value << '-';
            value << std::setprecision(std::numeric_limits<float>::max_digits10) << literal.singleValue << 'f';
        } else {
            value << "float64:";
            if (n.flags & Negative) value << '-';
            value << std::setprecision(std::numeric_limits<double>::max_digits10) << literal.doubleValue;
        }
        break;
    }
    case LiteralType::Decimal:
        value << "decimal:";
        if (n.flags & Negative) value << '-';
        value << n.literalData.decimal.text << 'M';
        break;
    case LiteralType::String: return "string:" + n.literalData.text;
    case LiteralType::Character: return std::string("char:") + n.literalData.character;
    case LiteralType::Boolean: return n.literalData.boolean ? "bool:true" : "bool:false";
    }

    return value.str();
}

namespace {

// Описываем только текущий узел, не копируя его потомков
struct NodeView {
    const char* kind = "";
    std::vector<std::pair<std::string, const Node*>> children;
    std::vector<std::pair<const char*, std::string>> properties;

    void link(std::string role, const Node* child) {
        if (child) children.emplace_back(std::move(role), child);
    }

    template<class T> void indexed(const char* role, const std::vector<T*>& items) {
        for (std::size_t index = 0; index < items.size(); ++index)
            link(std::string(role) + "[" + std::to_string(index + 1) + "]", items[index]);
    }

    explicit NodeView(const Node& source) {
        switch (source.category) {
        case NodeType::Program: {
            kind = "Program";
            indexed("declaration", static_cast<const Program&>(source).declarations);
            break;
        }
        case NodeType::Binding: {
            const Binding& b = static_cast<const Binding&>(source); kind = "Binding";
            indexed("parameter", b.parameters);
            link("resultType", b.resultType); link("body", b.body); break;
        }
        case NodeType::BindingGroup: {
            const BindingGroup& b = static_cast<const BindingGroup&>(source); kind = "BindingGroup";
            indexed("binding", b.bindings); break;
        }
        case NodeType::TypeDeclaration: {
            const TypeDeclaration& t = static_cast<const TypeDeclaration&>(source); kind = "TypeDeclaration";
            if (t.hasConstructor) {
                if (t.constructorParameters.empty()) properties.emplace_back("primaryConstructor", "()");
                indexed("parameter", t.constructorParameters);
            }
            link("definition", t.definition); break;
        }
        case NodeType::Parameter: {
            const Parameter& p = static_cast<const Parameter&>(source);
            switch (p.type) {
            case ParameterType::Name: kind = "Parameter"; link("type", p.annotationType); break;
            case ParameterType::Wildcard: kind = "PatternWildcard"; break;
            case ParameterType::Unit: kind = "PatternUnit"; break;
            case ParameterType::Tuple: kind = "PatternTuple"; indexed("element", p.elements); break;
            }
            break;
        }
        case NodeType::MatchCase: {
            const MatchCase& c = static_cast<const MatchCase&>(source); kind = "MatchCase";
            link("pattern", c.patternNode); link("guard", c.guard); link("body", c.body); break;
        }
        case NodeType::Declaration: {
            const Declaration& d = static_cast<const Declaration&>(source);
            switch (d.type) {
            case DeclarationType::ResourceBinding:
                kind = "ResourceBinding"; link("type", d.annotationType); link("initializer", d.body); break;
            case DeclarationType::Exception: kind = "ExceptionDeclaration"; link("type", d.annotationType); break;
            case DeclarationType::Expression: kind = "ExpressionDeclaration"; link("body", d.body); break;
            case DeclarationType::BindingGroup: case DeclarationType::Type: break;
            }
            break;
        }
        case NodeType::Expression: describeExpression(static_cast<const Expression&>(source)); break;
        case NodeType::Pattern: describePattern(static_cast<const Pattern&>(source)); break;
        case NodeType::Type: describeType(static_cast<const TypeNode&>(source)); break;
        case NodeType::Member: describeMember(static_cast<const Member&>(source)); break;
        }
    }

private:
    void describeExpression(const Expression& e) {
        switch (e.type) {
        case ExpressionType::Name: kind = "Name"; break;
        case ExpressionType::Literal: kind = "Literal"; break;
        case ExpressionType::Unit: kind = "Unit"; break;
        case ExpressionType::Application: kind = "Apply"; link("function", e.callee); indexed("argument", e.arguments); break;
        case ExpressionType::NewExpression: kind = "New"; indexed("argument", e.arguments); break;
        case ExpressionType::MemberAccess:
            kind = "MemberAccess";
            link("receiver", e.receiver);
            break;
        case ExpressionType::Index:
            kind = "Index";
            link("receiver", e.receiver);
            link("index", e.indexExpr);
            break;
        case ExpressionType::Unary: kind = "Unary"; link("operand", e.operand); break;
        case ExpressionType::Binary: kind = "Binary"; link("left", e.left); link("right", e.right); break;
        case ExpressionType::Range:
            kind = "Range"; link("start", e.start); link("finish", e.finish); break;
        case ExpressionType::Assignment: kind = "Assignment"; link("target", e.left); link("value", e.right); break;
        case ExpressionType::Tuple: kind = "Tuple"; indexed("element", e.elements); break;
        case ExpressionType::Array: kind = "Array"; indexed("element", e.elements); break;
        case ExpressionType::Sequence: kind = "Sequence"; indexed("statement", e.elements); break;
        case ExpressionType::LocalBinding: kind = "LocalBinding"; link("binding", e.localDeclaration); link("body", e.body); break;
        case ExpressionType::Conditional:
            kind = "If";
            link("condition", e.condition);
            link("then", e.thenExpr);
            link("else", e.elseExpr);
            break;
        case ExpressionType::Lambda: kind = "Lambda"; indexed("parameter", e.parameters); link("body", e.body); break;
        case ExpressionType::Match: kind = "Match"; link("scrutinee", e.scrutinee); indexed("case", e.cases); break;
        case ExpressionType::Function: kind = "Function"; indexed("case", e.cases); break;
        case ExpressionType::WhileLoop: kind = "While"; link("condition", e.condition); link("body", e.body); break;
        case ExpressionType::ForRange: kind = "ForRange"; link("start", e.start); link("finish", e.finish); link("body", e.body); break;
        case ExpressionType::ForEach:
            kind = "ForEach"; link("pattern", e.iteratorPattern); link("source", e.source); link("body", e.body); break;
        case ExpressionType::TryWith: kind = "TryWith"; link("body", e.body); indexed("handler", e.cases); break;
        case ExpressionType::TryFinally: kind = "TryFinally"; link("body", e.body); link("finally", e.finalizer); break;
        case ExpressionType::Annotation: kind = "TypeAnnotation"; link("expression", e.operand); link("type", e.annotationType); break;
        case ExpressionType::DoExpression: kind = "DoDeclaration"; link("body", e.body); break;
        }
    }

    void describePattern(const Pattern& p) {
        switch (p.type) {
        case PatternType::Name: kind = "PatternName"; link("type", p.annotationType); break;
        case PatternType::Literal: kind = "PatternLiteral"; link("literal", p.literalData); break;
        case PatternType::Wildcard: kind = "PatternWildcard"; break;
        case PatternType::Unit: kind = "PatternUnit"; break;
        case PatternType::Tuple: kind = "PatternTuple"; indexed("element", p.elements); break;
        }
    }

    void describeType(const TypeNode& t) {
        switch (t.type) {
        case TypeKind::Name: kind = "TypeName"; break;
        case TypeKind::Tuple: kind = "TypeTuple"; indexed("element", t.elements); break;
        case TypeKind::Function: kind = "TypeFunction"; link("domain", t.domain); link("codomain", t.codomain); break;
        case TypeKind::Array: kind = "TypeArray"; link("elementType", t.elementType); break;
        case TypeKind::EnumType: kind = "EnumType"; indexed("case", t.enumCases); break;
        case TypeKind::ClassType: kind = "ClassType"; indexed("member", t.members); break;
        }
    }

    void describeMember(const Member& m) {
        switch (m.type) {
        case MemberType::EnumCase: kind = "EnumCase"; link("literal", m.body); break;
        case MemberType::Method:
            kind = "Member"; indexed("parameter", m.parameters); link("resultType", m.resultType);
            link("body", m.body);
            break;
        case MemberType::AbstractMethod:
            kind = "AbstractMember"; link("type", m.resultType);
            break;
        case MemberType::Constructor: kind = "Constructor"; indexed("parameter", m.parameters); link("body", m.body); break;
        case MemberType::Inherit: kind = "Inherit"; link("baseConstructor", m.body); break;
        case MemberType::DoExpression: kind = "DoDeclaration"; link("body", m.body); break;
        case MemberType::BindingGroup: kind = "BindingMember"; link("bindings", m.bindingGroupNode); break;
        }
    }
};

constexpr char hexDigits[] = "0123456789abcdef";

bool needsHexEncoding(const std::string& value) {
    for (unsigned char ch : value)
        if ((ch < 0x20 && ch != '\n' && ch != '\r' && ch != '\t') || ch >= 0x80)
            return true;
    return false;
}

std::string hexEncode(const std::string& value) {
    std::string result;
    for (unsigned char ch : value) {
        result += hexDigits[ch >> 4];
        result += hexDigits[ch & 15];
    }
    return result;
}

std::string escapeXml(const std::string& value) {
    std::string result;
    for (char ch : value) {
        switch (ch) {
        case '&': result += "&amp;"; break;
        case '<': result += "&lt;"; break;
        case '>': result += "&gt;"; break;
        case '"': result += "&quot;"; break;
        case '\'': result += "&apos;"; break;
        case '\n': result += "&#xA;"; break;
        case '\r': result += "&#xD;"; break;
        case '\t': result += "&#x9;"; break;
        default: result += ch; break;
        }
    }
    return result;
}

std::string escapeDot(const std::string& value) {
    std::string result;
    for (unsigned char ch : value) {
        switch (ch) {
        case '\\': result += "\\\\"; break;
        case '"': result += "\\\""; break;
        case '\n': result += "\\n"; break;
        default:
            if (ch < 0x20 || ch == 0x7f) {
                result += "\\\\x";
                result += hexDigits[ch >> 4];
                result += hexDigits[ch & 15];
            } else result += static_cast<char>(ch);
        }
    }
    return result;
}

} // Конец внутреннего пространства имён

std::string nodeValue(const Node& value) {
    switch (value.category) {
    case NodeType::Expression: {
        const Expression& e = static_cast<const Expression&>(value);
        switch (e.type) {
        case ExpressionType::Literal: return literalValueText(e);
        case ExpressionType::Unary: return operationName(e.unaryOp);
        case ExpressionType::Binary: return operationName(e.binaryOp);
        case ExpressionType::Range: return "..";
        case ExpressionType::ForEach: return e.iteratorPattern->nameText;
        default: return e.nameText;
        }
    }
    case NodeType::Pattern: return static_cast<const Pattern&>(value).nameText;
    case NodeType::Parameter: return static_cast<const Parameter&>(value).nameText;
    case NodeType::Type: return static_cast<const TypeNode&>(value).nameText;
    case NodeType::Declaration: case NodeType::BindingGroup: case NodeType::TypeDeclaration:
        return static_cast<const Declaration&>(value).nameText;
    case NodeType::Binding: return static_cast<const Binding&>(value).nameText;
    case NodeType::Member: return static_cast<const Member&>(value).nameText;
    case NodeType::Program: case NodeType::MatchCase: return "";
    }

    return "";
}

void printAstDot(const Node* root, std::ostream& out) {
    out << "digraph AST {\n  node [shape=box];\n";

    std::deque<std::pair<std::size_t, const Node*>> pending;
    if (root) pending.emplace_back(0, root);
    std::size_t next = 1;
    while (!pending.empty()) {
        const auto [id, node] = pending.front();
        pending.pop_front();
        const NodeView view(*node);
        const std::string value = nodeValue(*node);

        out << "  n" << id << " [label=\"" << view.kind;
        if (!value.empty()) out << "\\n" << escapeDot(value);
        for (const auto& [name, property] : view.properties)
            out << "\\n" << name << ": " << escapeDot(property);
        for (const auto& flag : {std::pair<unsigned, const char*>{Mutable, "mutable"},
            {Recursive, "rec"}, {Private, "private"}, {Public, "public"},
            {Override, "override"}, {Default, "default"}, {Descending, "downto"}})
            if (node->flags & flag.first) out << "\\n" << flag.second;
        out << "\"];\n";

        for (const auto& [role, child] : view.children) {
            out << "  n" << id << " -> n" << next << " [label=\"" << escapeDot(role) << "\"];\n";
            pending.emplace_back(next++, child);
        }
    }

    out << "}\n";
}

void printAstXml(const Node* root, std::ostream& out) {
    out << "<?xml version=\"1.0\" encoding=\"US-ASCII\"?>\n<ast>\n";

    // Пустой указатель в стеке отмечает закрытие уже напечатанного узла
    std::vector<std::pair<std::string, const Node*>> pending;
    if (root) pending.emplace_back("root", root);
    while (!pending.empty()) {
        auto [role, node] = std::move(pending.back());
        pending.pop_back();

        if (!node) { out << "</node>\n"; continue; }
        NodeView view(*node);
        const std::string value = nodeValue(*node);
        const bool hex = needsHexEncoding(value);

        out << "<node role=\"" << escapeXml(role) << "\" kind=\"" << view.kind
            << "\" value=\"" << (hex ? hexEncode(value) : escapeXml(value)) << "\" flags=\"" << node->flags << '"';
        if (hex) out << " valueEncoding=\"hex\"";
        for (const auto& [name, property] : view.properties)
            out << ' ' << name << "=\"" << escapeXml(property) << '"';
        out << ">\n";

        pending.emplace_back("", nullptr);
        for (auto it = view.children.rbegin(); it != view.children.rend(); ++it)
            pending.push_back(std::move(*it));
    }

    out << "</ast>\n";
}
