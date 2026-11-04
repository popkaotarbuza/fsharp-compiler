#include "ast_output.hpp"
#include <iomanip>
#include <limits>
#include <locale>
#include <ostream>
#include <sstream>
#include <utility>

static const char* operation_name(UnaryOperation op) {
    switch (op) {
    case UnaryOperation::Negate: return "-";
    case UnaryOperation::Positive: return "+";
    case UnaryOperation::AssertValue: return "assert";
    case UnaryOperation::Lazy: return "lazy";
    case UnaryOperation::Upcast: return "upcast";
    case UnaryOperation::Downcast: return "downcast";
    case UnaryOperation::Fixed: return "fixed";
    }

    return "";
}

static const char* operation_name(BinaryOperation op) {
    switch (op) {
    case BinaryOperation::BooleanOr: return "||";
    case BinaryOperation::BooleanAnd: return "&&";
    case BinaryOperation::Equal: return "=";
    case BinaryOperation::NotEqual: return "<>";
    case BinaryOperation::Less: return "<";
    case BinaryOperation::LessEqual: return "<=";
    case BinaryOperation::Greater: return ">";
    case BinaryOperation::GreaterEqual: return ">=";
    case BinaryOperation::Cons: return "::";
    case BinaryOperation::Add: return "+";
    case BinaryOperation::Subtract: return "-";
    case BinaryOperation::Multiply: return "*";
    case BinaryOperation::Divide: return "/";
    case BinaryOperation::Modulo: return "%";
    }

    return "";
}

static std::string literal_value(const Expression& n) {
    std::ostringstream value;
    value.imbue(std::locale::classic());

    switch (n.literal_kind) {
    case LiteralType::Integer: {
        const IntLiteral& literal = n.literal.integer;
        value << "int:";
        if (n.flags & Negative) value << '-';
        if (literal.type == IntType::BigInt) value << literal.bigDigits;
        else value << literal.value;
        value << int_suffix(literal);
        break;
    }
    case LiteralType::Floating: {
        const FloatLiteral& literal = n.literal.floating;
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
        value << n.literal.decimal.text << 'M';
        break;
    case LiteralType::String: return "string:" + n.literal.text;
    case LiteralType::ByteString:
        value << "bytes:" << std::hex << std::setfill('0');
        for (unsigned char byte : n.literal.text)
            value << std::setw(2) << static_cast<unsigned>(byte);
        break;
    case LiteralType::Character: return "char:" + n.literal.text;
    case LiteralType::Boolean: return n.literal.boolean ? "bool:true" : "bool:false";
    case LiteralType::Null: return "null";
    }

    return value.str();
}

// Эти записи хранят снимок дерева только для вывода
struct output_record {
    std::string kind;
    std::string value;
    unsigned flags = 0;

    std::vector<std::pair<std::string, output_record*>> children;
};

struct projection {
    std::vector<output_record*> records;
    std::vector<std::pair<output_record*, const Node*>> pending;

    projection() = default;

    projection(const projection&) = delete;

    projection& operator=(const projection&) = delete;

    ~projection() {
        for (output_record* value : records) delete value;
    }

    output_record* record(std::string kind, std::string value = {}, unsigned flags = 0) {
        output_record* result = new output_record();

        try {
            records.push_back(result);
        } catch (...) {
            delete result;
            throw;
        }

        result->kind = kind;
        result->value = value;
        result->flags = flags;

        return result;
    }

    void link(output_record* parent, std::string role, const Node* child) {
        parent->children.emplace_back(role, project(child));
    }

    template<class T> void indexed(output_record* parent, const char* role, const std::vector<T*>& items) {
        for (std::size_t i = 0; i < items.size(); ++i) link(parent, std::string(role) + "[" + std::to_string(i) + "]", items[i]);
    }

    template<class T> void list(output_record* parent, const char* role, const char* kind, const char* item_role, const std::vector<T*>& items) {
        output_record* wrapper = record(kind);

        parent->children.emplace_back(role, wrapper);
        indexed(wrapper, item_role, items);
    }

    output_record* project(const Node* source) {
        if (!source) return nullptr;

        // Объявления выражений и члены со связываниями служат типизированными связями
        // При выводе дерева эти промежуточные узлы пропускаются
        if (source->category == NodeType::Declaration) {
            const Declaration& d = static_cast<const Declaration&>(*source);
            if (d.type == DeclarationType::Expression) return project(d.body);
        }

        if (source->category == NodeType::Member) {
            const Member& m = static_cast<const Member&>(*source);
            if (m.type == MemberType::BindingGroup) return project(m.bindings);
        }

        output_record* n = record("", node_value(*source), source->flags);
        pending.emplace_back(n, source);

        return n;
    }

    void finish() {
        // Расширение очереди позволяет обходить длинные последовательности без роста стека C++
        for (std::size_t i = 0; i < pending.size(); ++i) {
            const std::pair<output_record*, const Node*> entry = pending[i];
            fill(entry.first, entry.second);
        }
    }

    void fill(output_record* n, const Node* source) {
        switch (source->category) {
        case NodeType::Program: {
            n->kind = "Program";
            list(n, "declarations", "Declarations", "declaration", static_cast<const Program&>(*source).declarations);
            break;
        }
        case NodeType::Binding: {
            const Binding& b = static_cast<const Binding&>(*source); n->kind = "Binding";
            list(n, "parameters", "Parameters", "parameter", b.parameters);
            link(n, "resultType", b.result_type); link(n, "body", b.body); break;
        }
        case NodeType::BindingGroup: {
            const BindingGroup& b = static_cast<const BindingGroup&>(*source); n->kind = "BindingGroup";
            list(n, "bindings", "Declarations", "declaration", b.bindings); break;
        }
        case NodeType::TypeDeclaration: {
            const TypeDeclaration& t = static_cast<const TypeDeclaration&>(*source); n->kind = "TypeDeclaration";
            if (t.has_constructor) list(n, "constructorParameters", "Parameters", "parameter", t.constructor_parameters);
            else link(n, "constructorParameters", nullptr);
            link(n, "definition", t.definition); break;
        }
        case NodeType::Parameter: {
            const Parameter& p = static_cast<const Parameter&>(*source);
            switch (p.type) {
            case ParameterType::Name: n->kind = "Parameter"; link(n, "type", p.annotation_type); break;
            case ParameterType::Wildcard: n->kind = "PatternWildcard"; break;
            case ParameterType::Unit: n->kind = "PatternUnit"; break;
            case ParameterType::Tuple: n->kind = "PatternTuple"; indexed(n, "element", p.elements); break;
            }
            break;
        }
        case NodeType::MatchCase: {
            const MatchCase& c = static_cast<const MatchCase&>(*source); n->kind = "MatchCase";
            link(n, "pattern", c.pattern); link(n, "guard", c.guard); link(n, "body", c.body); break;
        }
        case NodeType::Declaration: {
            const Declaration& d = static_cast<const Declaration&>(*source);
            switch (d.type) {
            case DeclarationType::ResourceBinding:
                n->kind = "ResourceBinding"; link(n, "type", d.annotation_type); link(n, "initializer", d.body); break;
            case DeclarationType::Open: n->kind = "OpenDeclaration"; break;
            case DeclarationType::Module:
                n->kind = "ModuleDeclaration";
                if (d.has_declarations) list(n, "declarations", "Declarations", "declaration", d.declarations);
                else link(n, "declarations", nullptr);
                break;
            case DeclarationType::NamespaceDeclaration: n->kind = "NamespaceDeclaration"; break;
            case DeclarationType::Exception: n->kind = "ExceptionDeclaration"; link(n, "type", d.annotation_type); break;
            case DeclarationType::ExternDeclaration:
                n->kind = "ExternDeclaration"; link(n, "resultType", d.annotation_type);
                list(n, "parameters", "Parameters", "parameter", d.parameters); break;
            case DeclarationType::BindingGroup: case DeclarationType::Type: case DeclarationType::Expression: break;
            }
            break;
        }
        case NodeType::Expression: project_expression(n, static_cast<const Expression&>(*source)); break;
        case NodeType::Pattern: project_pattern(n, static_cast<const Pattern&>(*source)); break;
        case NodeType::Type: project_type(n, static_cast<const TypeNode&>(*source)); break;
        case NodeType::Member: project_member(n, static_cast<const Member&>(*source)); break;
        }
    }

    void project_expression(output_record* n, const Expression& e) {
        switch (e.type) {
        case ExpressionType::Name: n->kind = "Name"; break;
        case ExpressionType::Literal: n->kind = "Literal"; break;
        case ExpressionType::Unit: n->kind = "Unit"; break;
        case ExpressionType::Application: n->kind = "Apply"; link(n, "function", e.function); indexed(n, "argument", e.arguments); break;
        case ExpressionType::NewExpression:
            n->kind = "Apply";
            n->children.emplace_back("function", record("Name", "new " + e.name));
            if (e.has_type_arguments) list(n, "typeArguments", "TypeArguments", "argument", e.type_arguments);
            indexed(n, "argument", e.arguments);
            break;
        case ExpressionType::TypeApplication:
            n->kind = "TypeApplication";
            link(n, "function", e.function);
            indexed(n, "typeArgument", e.type_arguments);
            break;
        case ExpressionType::MemberAccess:
            n->kind = "MemberAccess";
            link(n, "receiver", e.receiver);
            break;
        case ExpressionType::Index:
            n->kind = "Index";
            link(n, "receiver", e.receiver);
            link(n, "index", e.index);
            break;
        case ExpressionType::Unary: n->kind = "Unary"; link(n, "operand", e.operand); break;
        case ExpressionType::Binary: n->kind = "Binary"; link(n, "left", e.left); link(n, "right", e.right); break;
        case ExpressionType::Range:
            n->kind = "Binary"; link(n, "start", e.start); if (e.step) link(n, "step", e.step); link(n, "finish", e.finish); break;
        case ExpressionType::Assignment: n->kind = "Assignment"; link(n, "target", e.left); link(n, "value", e.right); break;
        case ExpressionType::Tuple: n->kind = "Tuple"; indexed(n, "element", e.elements); break;
        case ExpressionType::List: n->kind = "List"; list(n, "elements", "Elements", "element", e.elements); break;
        case ExpressionType::Array: n->kind = "Array"; list(n, "elements", "Elements", "element", e.elements); break;
        case ExpressionType::Sequence: n->kind = "Sequence"; link(n, "first", e.left); link(n, "rest", e.right); break;
        case ExpressionType::LocalBinding: n->kind = "LocalBinding"; link(n, "binding", e.binding); link(n, "body", e.body); break;
        case ExpressionType::Conditional:
            n->kind = "If";
            link(n, "condition", e.condition);
            link(n, "then", e.then_expr);
            link(n, "else", e.else_expr);
            break;
        case ExpressionType::Lambda: n->kind = "Lambda"; list(n, "parameters", "Parameters", "parameter", e.parameters); link(n, "body", e.body); break;
        case ExpressionType::Match: n->kind = "Match"; link(n, "scrutinee", e.scrutinee); list(n, "cases", "MatchCases", "case", e.cases); break;
        case ExpressionType::Function: n->kind = "Function"; list(n, "cases", "MatchCases", "case", e.cases); break;
        case ExpressionType::WhileLoop: n->kind = "While"; link(n, "condition", e.condition); link(n, "body", e.body); break;
        case ExpressionType::ForRange: n->kind = "ForRange"; link(n, "start", e.start); link(n, "finish", e.finish); link(n, "body", e.body); break;
        case ExpressionType::ForEach: n->kind = "ForEach"; link(n, "source", e.source); link(n, "body", e.body); break;
        case ExpressionType::TryWith: n->kind = "TryWith"; link(n, "body", e.body); list(n, "handlers", "MatchCases", "case", e.cases); break;
        case ExpressionType::TryFinally: n->kind = "TryFinally"; link(n, "body", e.body); link(n, "finally", e.finalizer); break;
        case ExpressionType::Yield: n->kind = "Yield"; link(n, "value", e.operand); break;
        case ExpressionType::ReturnValue: n->kind = "Return"; link(n, "value", e.operand); break;
        case ExpressionType::Select: n->kind = "Select"; link(n, "value", e.operand); break;
        case ExpressionType::Computation: n->kind = "Computation"; link(n, "body", e.body); break;
        case ExpressionType::InterpolatedString: n->kind = "InterpolatedString"; list(n, "parts", "InterpolationParts", "part", e.elements); break;
        case ExpressionType::InterpolationText: n->kind = "InterpolationText"; break;
        case ExpressionType::InterpolationExpression: n->kind = "InterpolationExpression"; link(n, "expression", e.operand); break;
        case ExpressionType::Annotation: n->kind = "TypeAnnotation"; link(n, "expression", e.operand); link(n, "type", e.annotation_type); break;
        case ExpressionType::DoExpression: n->kind = "DoDeclaration"; link(n, "body", e.body); break;
        }
    }

    void project_pattern(output_record* n, const Pattern& p) {
        switch (p.type) {
        case PatternType::Name: n->kind = "PatternName"; break;
        case PatternType::Literal: n->kind = "PatternLiteral"; link(n, "literal", p.literal); break;
        case PatternType::Wildcard: n->kind = "PatternWildcard"; break;
        case PatternType::Unit: n->kind = "PatternUnit"; break;
        case PatternType::Application: n->kind = "PatternApply"; link(n, "constructor", p.constructor); indexed(n, "argument", p.arguments); break;
        case PatternType::Cons: n->kind = "PatternCons"; link(n, "head", p.head); link(n, "tail", p.tail); break;
        case PatternType::Tuple: n->kind = "PatternTuple"; indexed(n, "element", p.elements); break;
        case PatternType::List: n->kind = "PatternList"; list(n, "patterns", "Patterns", "pattern", p.elements); break;
        }
    }

    void project_type(output_record* n, const TypeNode& t) {
        switch (t.type) {
        case TypeKind::Name: n->kind = "TypeName"; break;
        case TypeKind::Application: n->kind = "TypeApply"; link(n, "elementType", t.element_type); break;
        case TypeKind::GenericApplication:
            n->kind = "GenericTypeApply";
            link(n, "constructor", t.element_type);
            indexed(n, "typeArgument", t.elements);
            break;
        case TypeKind::Tuple: n->kind = "TypeTuple"; indexed(n, "element", t.elements); break;
        case TypeKind::Function: n->kind = "TypeFunction"; link(n, "domain", t.domain); link(n, "codomain", t.codomain); break;
        case TypeKind::Array: n->kind = "TypeArray"; link(n, "elementType", t.element_type); break;
        case TypeKind::Alias: n->kind = "TypeAlias"; link(n, "type", t.definition); break;
        case TypeKind::Record: n->kind = "RecordType"; list(n, "fields", "RecordFields", "field", t.fields); break;
        case TypeKind::UnionType: n->kind = "UnionType"; list(n, "cases", "UnionCases", "case", t.union_cases); break;
        case TypeKind::ClassType: n->kind = "ClassType"; list(n, "members", "ClassMembers", "member", t.members); break;
        case TypeKind::Delegate: n->kind = "DelegateType"; link(n, "type", t.definition); break;
        case TypeKind::NamedField: n->kind = "RecordField"; link(n, "type", t.element_type); break;
        }
    }

    void project_member(output_record* n, const Member& m) {
        switch (m.type) {
        case MemberType::UnionCase: n->kind = "UnionCase"; link(n, "payloadType", m.result_type); break;
        case MemberType::EnumCase: n->kind = "EnumCase"; link(n, "literal", m.body); break;
        case MemberType::Method:
            n->kind = "Member"; list(n, "parameters", "Parameters", "parameter", m.parameters); link(n, "resultType", m.result_type);
            if (m.has_accessors) list(n, "body", "ClassMembers", "member", m.accessors);
            else link(n, "body", m.body);
            break;
        case MemberType::AbstractMethod:
            n->kind = "AbstractMember"; link(n, "type", m.result_type);
            if (m.has_signature_accessors) {
                output_record* accessors = record("Parameters"); n->children.emplace_back("accessors", accessors);
                for (std::size_t i = 0; i < m.signature_accessors.size(); ++i)
                    accessors->children.emplace_back("parameter[" + std::to_string(i) + "]", record("Name", m.signature_accessors[i]));
            } else link(n, "accessors", nullptr);
            break;
        case MemberType::Constructor: n->kind = "Constructor"; list(n, "parameters", "Parameters", "parameter", m.parameters); link(n, "body", m.body); break;
        case MemberType::Inherit: n->kind = "Inherit"; link(n, "baseConstructor", m.body); break;
        case MemberType::InterfaceImplementation:
            n->kind = "InterfaceImplementation"; link(n, "type", m.result_type);
            if (m.has_members) list(n, "members", "ClassMembers", "member", m.members);
            else link(n, "members", nullptr);
            break;
        case MemberType::Field: n->kind = "RecordField"; link(n, "type", m.result_type); break;
        case MemberType::DoExpression: n->kind = "DoDeclaration"; link(n, "body", m.body); break;
        case MemberType::BindingGroup: break;
        }
    }
};

static std::string escape_value(const std::string& value, bool xml) {
    std::string result;

    for (std::size_t i = 0; i < value.size(); ++i) {
        const unsigned char ch = static_cast<unsigned char>(value[i]);

        if (xml && ch == 0xef && i + 2 < value.size() &&
            static_cast<unsigned char>(value[i + 1]) == 0xbf &&
            (static_cast<unsigned char>(value[i + 2]) == 0xbe || static_cast<unsigned char>(value[i + 2]) == 0xbf)) {
            result += static_cast<unsigned char>(value[i + 2]) == 0xbe ? "\\uFFFE" : "\\uFFFF";
            i += 2; continue;
        }

        switch (ch) {
        case '&': result += xml ? "&amp;" : "&"; break;
        case '<': result += xml ? "&lt;" : "<"; break;
        case '>': result += xml ? "&gt;" : ">"; break;
        case '"': result += xml ? "&quot;" : "\\\""; break;
        case '\'': result += xml ? "&apos;" : "'"; break;
        case '\\': result += xml ? "\\" : "\\\\"; break;
        case '\n': result += xml ? "&#xA;" : "\\n"; break;
        case '\r': result += xml ? "&#xD;" : "\\r"; break;
        case '\t': result += xml ? "&#x9;" : "\\t"; break;
        default:
            if (ch < 0x20 || ch == 0x7f) {
                const char* hex = "0123456789abcdef";
                result += xml ? "\\x" : "\\\\x";
                result += hex[ch >> 4]; result += hex[ch & 15];
            } else result += static_cast<char>(ch);
        }
    }

    return result;
}

static void print_text(const output_record* root, std::ostream& out, int indent) {
    for (int i = 0; i < indent; ++i) out.put(' ');

    if (!root) { out << "null\n"; return; }

    out << root->kind << " value=\"";
    for (unsigned char ch : root->value) {
        switch (ch) {
        case '\\': out << "\\\\"; break;
        case '"': out << "\\\""; break;
        case '\n': out << "\\n"; break;
        case '\r': out << "\\r"; break;
        case '\t': out << "\\t"; break;
        default:
            if (ch < 0x20 || ch == 0x7f) {
                const char* hex = "0123456789abcdef";
                out << "\\x" << hex[ch >> 4] << hex[ch & 0x0f];
            } else out.put(static_cast<char>(ch));
        }
    }

    out << "\" flags=" << root->flags << '\n';

    for (const std::pair<std::string, output_record*>& child : root->children) print_text(child.second, out, indent + 2);
}

std::string node_value(const Node& value) {
    switch (value.category) {
    case NodeType::Expression: {
        const Expression& e = static_cast<const Expression&>(value);
        switch (e.type) {
        case ExpressionType::NewExpression: return "";
        case ExpressionType::Literal: return literal_value(e);
        case ExpressionType::Unary: return operation_name(e.unary_operation);
        case ExpressionType::Binary: return operation_name(e.binary_operation);
        case ExpressionType::Range: return e.step ? "..step.." : "..";
        case ExpressionType::Yield: return e.bang ? "yield!" : "yield";
        case ExpressionType::ReturnValue: return e.bang ? "return!" : "return";
        default: return e.name;
        }
    }
    case NodeType::Pattern: return static_cast<const Pattern&>(value).name;
    case NodeType::Parameter: return static_cast<const Parameter&>(value).name;
    case NodeType::Type: {
        const TypeNode& t = static_cast<const TypeNode&>(value);
        if (t.type == TypeKind::ClassType) {
            switch (t.class_kind) {
            case ClassKind::ClassKeyword: return "class";
            case ClassKind::StructKeyword: return "struct";
            case ClassKind::InterfaceKeyword: return "interface";
            case ClassKind::Implicit: return "";
            }
        }
        return t.name;
    }
    case NodeType::Declaration: case NodeType::BindingGroup: return static_cast<const Declaration&>(value).name;
    case NodeType::TypeDeclaration: {
        const TypeDeclaration& t = static_cast<const TypeDeclaration&>(value);
        return t.self_name.empty() ? t.name : t.name + " as " + t.self_name;
    }
    case NodeType::Binding: return static_cast<const Binding&>(value).name;
    case NodeType::Member: return static_cast<const Member&>(value).name;
    case NodeType::Program: case NodeType::MatchCase: return "";
    }

    return "";
}

void print_ast(const Node* root, std::ostream& out, int indent) {
    projection tree;
    const output_record* projected = tree.project(root);
    tree.finish();

    print_text(projected, out, indent < 0 ? 0 : indent);
}

void print_ast_dot(const Node* root, std::ostream& out) {
    projection tree;

    out << "digraph AST {\n  node [shape=box];\n";

    std::vector<const output_record*> pending{tree.project(root)};
    tree.finish();

    std::size_t next = 1;
    for (std::size_t id = 0; id < pending.size(); ++id) {
        const output_record* n = pending[id];

        out << "  n" << id << " [label=\"";

        if (!n) { out << "null\"];\n"; continue; }

        out << n->kind << "\\n" << escape_value(n->value, false) << "\"];\n";

        for (const std::pair<std::string, output_record*>& child : n->children) {
            out << "  n" << id << " -> n" << next++ << " [label=\"" << escape_value(child.first, false) << "\"];\n";
            pending.push_back(child.second);
        }
    }

    out << "}\n";
}

void print_ast_xml(const Node* root, std::ostream& out) {
    projection tree;

    struct entry {
        const output_record* value;
        std::string role;
        bool closing;
    };

    std::vector<entry> pending{{tree.project(root), "root", false}};
    tree.finish();

    out << "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n<ast>\n";

    while (!pending.empty()) {
        entry current = pending.back();
        pending.pop_back();

        if (current.closing) { out << "</node>\n"; continue; }
        if (!current.value) { out << "<null role=\"" << escape_value(current.role, true) << "\"/>\n"; continue; }

        const output_record& n = *current.value;

        out << "<node role=\"" << escape_value(current.role, true) << "\" kind=\"" << n.kind
            << "\" value=\"" << escape_value(n.value, true) << "\" flags=\"" << n.flags << "\">\n";

        pending.push_back({nullptr, {}, true});
        for (std::vector<std::pair<std::string, output_record*>>::const_reverse_iterator it = n.children.rbegin(); it != n.children.rend(); ++it)
            pending.push_back({it->second, it->first, false});
    }

    out << "</ast>\n";
}
