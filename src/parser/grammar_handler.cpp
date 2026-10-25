#include "grammar_handler.hpp"

std::string take_text(std::string* text) {
    std::string value;

    try {
        if (text) value = *text;
    } catch (...) {
        delete text;
        throw;
    }

    delete text;

    return value;
}

Program* Program::Create(parse_context& context, const declaration_list& declarations) {
    Program* result = new Program();
    context.result.Add(result);

    result->declarations = declarations;

    return result;
}

Binding* Binding::Create(parse_context& context, std::string name,
    const parameter_list& parameters, TypeNode* result_type, Expression* body,
    unsigned flags) {
    Binding* result = new Binding();
    context.result.Add(result);

    result->name = name;
    result->parameters = parameters;
    result->result_type = result_type;
    result->body = body;
    result->flags = flags;

    return result;
}

BindingGroup* BindingGroup::Create(parse_context& context,
    const binding_list& bindings, unsigned flags) {
    BindingGroup* result = new BindingGroup();
    context.result.Add(result);

    result->bindings = bindings;
    result->flags = flags;

    return result;
}

Parameter* Parameter::Name(parse_context& context, std::string name,
    TypeNode* annotation_type) {
    Parameter* result = new Parameter();
    context.result.Add(result);

    result->name = name;
    result->annotation_type = annotation_type;

    return result;
}

Parameter* Parameter::Wildcard(parse_context& context) {
    Parameter* result = new Parameter(ParameterType::Wildcard);
    context.result.Add(result);

    return result;
}

Parameter* Parameter::Unit(parse_context& context) {
    Parameter* result = new Parameter(ParameterType::Unit);
    context.result.Add(result);

    return result;
}

Parameter* Parameter::Tuple(parse_context& context, Parameter* left, Parameter* right) {
    if (left && left->type == ParameterType::Tuple && !(left->flags & Parenthesized)) {
        left->elements.push_back(right);

        return left;
    }

    Parameter* result = new Parameter(ParameterType::Tuple);
    context.result.Add(result);

    result->elements = {left, right};

    return result;
}

Declaration* Declaration::Resource(parse_context& context, std::string name,
    TypeNode* annotation_type, Expression* body, unsigned flags) {
    Declaration* result = new Declaration(DeclarationType::ResourceBinding);
    context.result.Add(result);

    result->name = name;
    result->annotation_type = annotation_type;
    result->body = body;
    result->flags = flags;

    return result;
}

Declaration* Declaration::Open(parse_context& context, std::string name) {
    Declaration* result = new Declaration(DeclarationType::Open);
    context.result.Add(result);

    result->name = name;

    return result;
}

Declaration* Declaration::Module(parse_context& context, std::string name,
    const declaration_list* declarations, unsigned flags) {
    Declaration* result = new Declaration(DeclarationType::Module);
    context.result.Add(result);

    result->name = name;
    result->flags = flags;
    result->has_declarations = declarations != nullptr;

    if (declarations) result->declarations = *declarations;

    return result;
}

Declaration* Declaration::Namespace(parse_context& context, std::string name) {
    Declaration* result = new Declaration(DeclarationType::NamespaceDeclaration);
    context.result.Add(result);

    result->name = name;

    return result;
}

Declaration* Declaration::Exception(parse_context& context, std::string name,
    TypeNode* annotation_type) {
    Declaration* result = new Declaration(DeclarationType::Exception);
    context.result.Add(result);

    result->name = name;
    result->annotation_type = annotation_type;

    return result;
}

Declaration* Declaration::Extern(parse_context& context, std::string name,
    TypeNode* result_type, const parameter_list& parameters, unsigned flags) {
    Declaration* result = new Declaration(DeclarationType::ExternDeclaration);
    context.result.Add(result);

    result->name = name;
    result->annotation_type = result_type;
    result->parameters = parameters;
    result->flags = flags;

    return result;
}

Declaration* Declaration::ExpressionDecl(parse_context& context, Expression* body) {
    Declaration* result = new Declaration(DeclarationType::Expression);
    context.result.Add(result);

    result->body = body;

    return result;
}

TypeDeclaration* TypeDeclaration::Create(parse_context& context, std::string name,
    const parameter_list* parameters, std::string self_name, TypeNode* definition,
    unsigned flags) {
    TypeDeclaration* result = new TypeDeclaration();
    context.result.Add(result);

    result->name = name;
    result->self_name = self_name;
    result->has_constructor = parameters != nullptr;

    if (parameters) result->constructor_parameters = *parameters;

    result->definition = definition;
    result->flags = flags;

    return result;
}

Expression* Expression::Id(parse_context& context, std::string name) {
    Expression* result = new Expression(ExpressionType::Name);
    context.result.Add(result);

    result->name = name;

    return result;
}

Expression* Expression::GlobalId(parse_context& context, std::string name) {
    return Id(context, "global." + name);
}

Expression* Expression::New(parse_context& context, std::string name, Expression* argument) {
    Expression* result = new Expression(ExpressionType::NewExpression);
    context.result.Add(result);

    result->name = name;
    result->arguments = {argument};

    return result;
}

Expression* Expression::IntVal(parse_context& context, const IntLiteral& value) {
    Expression* result = new Expression(ExpressionType::Literal);
    context.result.Add(result);

    result->literal_kind = LiteralType::Integer;
    result->literal.integer = value;

    return result;
}

Expression* Expression::FloatVal(parse_context& context, const FloatLiteral& value) {
    Expression* result = new Expression(ExpressionType::Literal);
    context.result.Add(result);

    result->literal_kind = LiteralType::Floating;
    result->literal.floating = value;

    return result;
}

Expression* Expression::DecimalVal(parse_context& context, const DecimalLiteral& value) {
    Expression* result = new Expression(ExpressionType::Literal);
    context.result.Add(result);

    result->literal_kind = LiteralType::Decimal;
    result->literal.decimal = value;

    return result;
}

Expression* Expression::StringVal(parse_context& context, const std::string& value, bool bytes) {
    Expression* result = new Expression(ExpressionType::Literal);
    context.result.Add(result);

    result->literal_kind = bytes ? LiteralType::ByteString : LiteralType::String;
    result->literal.text = value;

    return result;
}

Expression* Expression::CharVal(parse_context& context, const std::string& value) {
    Expression* result = new Expression(ExpressionType::Literal);
    context.result.Add(result);

    result->literal_kind = LiteralType::Character;
    result->literal.text = value;

    return result;
}

Expression* Expression::BoolVal(parse_context& context, bool value) {
    Expression* result = new Expression(ExpressionType::Literal);
    context.result.Add(result);

    result->literal_kind = LiteralType::Boolean;
    result->literal.boolean = value;

    return result;
}

Expression* Expression::Null(parse_context& context) {
    Expression* result = new Expression(ExpressionType::Literal);
    context.result.Add(result);

    return result;
}

Expression* Expression::Unit(parse_context& context) {
    Expression* result = new Expression(ExpressionType::Unit);
    context.result.Add(result);

    return result;
}

Expression* Expression::UnOp(parse_context& context, UnaryOperation operation,
    Expression* operand) {
    Expression* result = new Expression(ExpressionType::Unary);
    context.result.Add(result);

    result->unary_operation = operation;
    result->operand = operand;

    return result;
}

Expression* Expression::BinOp(parse_context& context, BinaryOperation operation,
    Expression* left, Expression* right) {
    Expression* result = new Expression(ExpressionType::Binary);
    context.result.Add(result);

    result->binary_operation = operation;
    result->left = left;
    result->right = right;

    return result;
}

Expression* Expression::Range(parse_context& context, Expression* left, Expression* right) {
    if (left && left->type == ExpressionType::Range && !(left->flags & Parenthesized)) {
        if (left->step) return nullptr;

        left->step = left->finish;
        left->finish = right;

        return left;
    }

    Expression* result = new Expression(ExpressionType::Range);
    context.result.Add(result);

    result->start = left;
    result->finish = right;

    return result;
}

Expression* Expression::Assign(parse_context& context, Expression* target, Expression* value) {
    Expression* result = new Expression(ExpressionType::Assignment);
    context.result.Add(result);

    result->left = target;
    result->right = value;

    return result;
}

Expression* Expression::Tuple(parse_context& context, Expression* left, Expression* right) {
    if (left && left->type == ExpressionType::Tuple && !(left->flags & Parenthesized)) {
        left->elements.push_back(right);

        return left;
    }

    Expression* result = new Expression(ExpressionType::Tuple);
    context.result.Add(result);

    result->elements = {left, right};

    return result;
}

Pattern* Pattern::Tuple(parse_context& context, Pattern* left, Pattern* right) {
    if (left && left->type == PatternType::Tuple && !(left->flags & Parenthesized)) {
        left->elements.push_back(right);

        return left;
    }

    Pattern* result = new Pattern(PatternType::Tuple);
    context.result.Add(result);

    result->elements = {left, right};

    return result;
}

TypeNode* TypeNode::Tuple(parse_context& context, TypeNode* left, TypeNode* right) {
    if (left && left->type == TypeKind::Tuple && !(left->flags & Parenthesized)) {
        left->elements.push_back(right);

        return left;
    }

    TypeNode* result = new TypeNode(TypeKind::Tuple);
    context.result.Add(result);

    result->elements = {left, right};

    return result;
}

Expression* Expression::Call(parse_context& context, Expression* function, Expression* argument) {
    Expression* result = new Expression(ExpressionType::Application);
    context.result.Add(result);

    result->function = function;
    result->arguments = {argument};

    return result;
}

Expression* Expression::TypeApply(parse_context& context, Expression* function, const type_list& types) {
    Expression* result = new Expression(ExpressionType::TypeApplication);
    context.result.Add(result);
    result->function = function;
    result->type_arguments = types;
    return result;
}

Expression* Expression::NewTyped(parse_context& context, std::string name, const type_list& types, Expression* argument) {
    Expression* result = New(context, name, argument);
    result->type_arguments = types;
    result->has_type_arguments = true;
    return result;
}

Expression* Expression::Apply(parse_context& context, Expression* function, Expression* argument) {
    // Продолжаем каррированное применение, сохраняя явную группировку скобками
    if (function && !(function->flags & Parenthesized) &&
        (function->type == ExpressionType::Application || function->type == ExpressionType::NewExpression)) {
        function->arguments.push_back(argument);

        return function;
    }

    return Call(context, function, argument);
}

Expression* Expression::MemberAccess(parse_context& context, Expression* receiver, std::string name) {
    Expression* result = new Expression(ExpressionType::MemberAccess);
    context.result.Add(result);

    result->receiver = receiver;
    result->name = name;

    return result;
}

Expression* Expression::Index(parse_context& context, Expression* receiver, Expression* index) {
    Expression* result = new Expression(ExpressionType::Index);
    context.result.Add(result);

    result->receiver = receiver;
    result->index = index;

    return result;
}

Expression* Expression::Annotation(parse_context& context, Expression* operand,
    TypeNode* annotation_type) {
    Expression* result = new Expression(ExpressionType::Annotation);
    context.result.Add(result);

    result->operand = operand;
    result->annotation_type = annotation_type;

    return result;
}

Expression* Expression::List(parse_context& context, const expression_list& elements) {
    Expression* result = new Expression(ExpressionType::List);
    context.result.Add(result);

    result->elements = elements;

    return result;
}

Expression* Expression::Array(parse_context& context, const expression_list& elements) {
    Expression* result = new Expression(ExpressionType::Array);
    context.result.Add(result);

    result->elements = elements;

    return result;
}

Expression* Expression::SequencePair(parse_context& context, Expression* first, Expression* rest) {
    Expression* result = new Expression(ExpressionType::Sequence);
    context.result.Add(result);

    result->left = first;
    result->right = rest;

    return result;
}

Expression* Expression::LocalBinding(parse_context& context, Declaration* binding,
    Expression* body) {
    Expression* result = new Expression(ExpressionType::LocalBinding);
    context.result.Add(result);

    result->binding = binding;
    result->body = body;

    return result;
}

Expression* Expression::Sequence(parse_context& context, const sequence_list& prefix, Expression* last) {
    // Локальное объявление действует на остаток тела, а не на предыдущие выражения
    for (sequence_list::const_reverse_iterator item = prefix.rbegin(); item != prefix.rend(); ++item) {
        last = item->binding
            ? LocalBinding(context, item->binding, last)
            : SequencePair(context, item->expression, last);
    }

    return last;
}

Expression* Expression::Do(parse_context& context, Expression* body) {
    Expression* result = new Expression(ExpressionType::DoExpression);
    context.result.Add(result);

    result->body = body;

    return result;
}

Expression* Expression::If(parse_context& context, Expression* condition,
    Expression* then_expr, Expression* else_expr) {
    Expression* result = new Expression(ExpressionType::Conditional);
    context.result.Add(result);

    result->condition = condition;
    result->then_expr = then_expr;
    result->else_expr = else_expr;

    return result;
}

Expression* Expression::Lambda(parse_context& context, const parameter_list& parameters,
    Expression* body) {
    Expression* result = new Expression(ExpressionType::Lambda);
    context.result.Add(result);

    result->parameters = parameters;
    result->body = body;

    return result;
}

Expression* Expression::Match(parse_context& context, Expression* scrutinee,
    const match_case_list& cases) {
    Expression* result = new Expression(ExpressionType::Match);
    context.result.Add(result);

    result->scrutinee = scrutinee;
    result->cases = cases;

    return result;
}

Expression* Expression::Function(parse_context& context, const match_case_list& cases) {
    Expression* result = new Expression(ExpressionType::Function);
    context.result.Add(result);

    result->cases = cases;

    return result;
}

MatchCase* MatchCase::Create(parse_context& context, Pattern* pattern,
    Expression* guard, Expression* body) {
    MatchCase* result = new MatchCase();
    context.result.Add(result);

    result->pattern = pattern;
    result->guard = guard;
    result->body = body;

    return result;
}

Expression* Expression::While(parse_context& context, Expression* condition, Expression* body) {
    Expression* result = new Expression(ExpressionType::WhileLoop);
    context.result.Add(result);

    result->condition = condition;
    result->body = body;

    return result;
}

Expression* Expression::For(parse_context& context, std::string name, Expression* start,
    Expression* finish, Expression* body, unsigned flags) {
    Expression* result = new Expression(ExpressionType::ForRange);
    context.result.Add(result);

    result->name = name;
    result->start = start;
    result->finish = finish;
    result->body = body;
    result->flags = flags;

    return result;
}

Expression* Expression::ForEach(parse_context& context, std::string name,
    Expression* source, Expression* body) {
    Expression* result = new Expression(ExpressionType::ForEach);
    context.result.Add(result);

    result->name = name;
    result->source = source;
    result->body = body;

    return result;
}

Expression* Expression::TryWith(parse_context& context, Expression* body, const match_case_list& cases) {
    Expression* result = new Expression(ExpressionType::TryWith);
    context.result.Add(result);

    result->body = body;
    result->cases = cases;

    return result;
}

Expression* Expression::TryFinally(parse_context& context, Expression* body, Expression* finalizer) {
    Expression* result = new Expression(ExpressionType::TryFinally);
    context.result.Add(result);

    result->body = body;
    result->finalizer = finalizer;

    return result;
}

Expression* Expression::Yield(parse_context& context, Expression* value, bool bang) {
    Expression* result = new Expression(ExpressionType::Yield);
    context.result.Add(result);

    result->operand = value;
    result->bang = bang;

    return result;
}

Expression* Expression::Return(parse_context& context, Expression* value, bool bang) {
    Expression* result = new Expression(ExpressionType::ReturnValue);
    context.result.Add(result);

    result->operand = value;
    result->bang = bang;

    return result;
}

Expression* Expression::Select(parse_context& context, Expression* value) {
    Expression* result = new Expression(ExpressionType::Select);
    context.result.Add(result);

    result->operand = value;

    return result;
}

Expression* Expression::Computation(parse_context& context, std::string name, Expression* body) {
    Expression* result = new Expression(ExpressionType::Computation);
    context.result.Add(result);

    result->name = name;
    result->body = body;

    return result;
}

Expression* create_interpolated_string(parse_context& context, const expression_list& parts) {
    Expression* result = new Expression(ExpressionType::InterpolatedString);
    context.result.Add(result);

    result->elements = parts;

    return result;
}

Expression* create_interpolation_text(parse_context& context, std::string text) {
    Expression* result = new Expression(ExpressionType::InterpolationText);
    context.result.Add(result);

    result->name = text;

    return result;
}

Expression* create_interpolation_expression(parse_context& context, Expression* operand) {
    Expression* result = new Expression(ExpressionType::InterpolationExpression);
    context.result.Add(result);

    result->operand = operand;

    return result;
}

Pattern* Pattern::Id(parse_context& context, std::string name) {
    Pattern* result = new Pattern(PatternType::Name);
    context.result.Add(result);

    result->name = name;

    return result;
}

Pattern* Pattern::Literal(parse_context& context, Expression* literal) {
    Pattern* result = new Pattern(PatternType::Literal);
    context.result.Add(result);

    result->literal = literal;

    return result;
}

Pattern* Pattern::Wildcard(parse_context& context) {
    Pattern* result = new Pattern(PatternType::Wildcard);
    context.result.Add(result);

    return result;
}

Pattern* Pattern::Unit(parse_context& context) {
    Pattern* result = new Pattern(PatternType::Unit);
    context.result.Add(result);

    return result;
}

Pattern* Pattern::Apply(parse_context& context, Pattern* constructor, Pattern* argument) {
    Pattern* result = new Pattern(PatternType::Application);
    context.result.Add(result);

    result->constructor = constructor;
    result->arguments = {argument};

    return result;
}

Pattern* Pattern::Cons(parse_context& context, Pattern* head, Pattern* tail) {
    Pattern* result = new Pattern(PatternType::Cons);
    context.result.Add(result);

    result->head = head;
    result->tail = tail;

    return result;
}

Pattern* Pattern::List(parse_context& context, const pattern_list& elements) {
    Pattern* result = new Pattern(PatternType::List);
    context.result.Add(result);

    result->elements = elements;

    return result;
}

TypeNode* TypeNode::Name(parse_context& context, std::string name) {
    TypeNode* result = new TypeNode(TypeKind::Name);
    context.result.Add(result);

    result->name = name;

    return result;
}

TypeNode* TypeNode::Apply(parse_context& context, std::string name, TypeNode* element_type) {
    TypeNode* result = new TypeNode(TypeKind::Application);
    context.result.Add(result);

    result->name = name;
    result->element_type = element_type;

    return result;
}

TypeNode* TypeNode::GenericApply(parse_context& context, TypeNode* constructor, const type_list& arguments) {
    TypeNode* result = new TypeNode(TypeKind::GenericApplication);
    context.result.Add(result);
    result->element_type = constructor;
    result->elements = arguments;
    return result;
}

TypeNode* TypeNode::Array(parse_context& context, TypeNode* element_type) {
    TypeNode* result = new TypeNode(TypeKind::Array);
    context.result.Add(result);

    result->element_type = element_type;

    return result;
}

TypeNode* TypeNode::Function(parse_context& context, TypeNode* domain, TypeNode* codomain) {
    TypeNode* result = new TypeNode(TypeKind::Function);
    context.result.Add(result);

    result->domain = domain;
    result->codomain = codomain;

    return result;
}

TypeNode* TypeNode::Alias(parse_context& context, TypeNode* definition) {
    TypeNode* result = new TypeNode(TypeKind::Alias);
    context.result.Add(result);

    result->definition = definition;

    return result;
}

TypeNode* TypeNode::Record(parse_context& context, const member_list& fields) {
    TypeNode* result = new TypeNode(TypeKind::Record);
    context.result.Add(result);

    result->fields = fields;

    return result;
}

TypeNode* TypeNode::Union(parse_context& context, const member_list& cases) {
    TypeNode* result = new TypeNode(TypeKind::UnionType);
    context.result.Add(result);

    result->union_cases = cases;

    return result;
}

TypeNode* TypeNode::Class(parse_context& context, const member_list& members, ClassKind kind) {
    TypeNode* result = new TypeNode(TypeKind::ClassType);
    context.result.Add(result);

    result->members = members;
    result->class_kind = kind;

    return result;
}

TypeNode* TypeNode::Delegate(parse_context& context, TypeNode* definition) {
    TypeNode* result = new TypeNode(TypeKind::Delegate);
    context.result.Add(result);

    result->definition = definition;

    return result;
}

TypeNode* TypeNode::NamedField(parse_context& context, std::string name, TypeNode* annotation_type) {
    TypeNode* result = new TypeNode(TypeKind::NamedField);
    context.result.Add(result);

    result->name = name;
    result->element_type = annotation_type;

    return result;
}

Member* Member::Field(parse_context& context, std::string name,
    TypeNode* annotation_type, unsigned flags) {
    Member* result = new Member(MemberType::Field);
    context.result.Add(result);

    result->name = name;
    result->result_type = annotation_type;
    result->flags = flags;

    return result;
}

Member* Member::UnionCase(parse_context& context, std::string name, TypeNode* payload) {
    Member* result = new Member(MemberType::UnionCase);
    context.result.Add(result);

    result->name = name;
    result->result_type = payload;

    return result;
}

Member* Member::EnumCase(parse_context& context, std::string name, const IntLiteral& literal, bool negative) {
    Expression* value = Expression::IntVal(context, literal);
    if (negative) value->flags |= Negative;

    Member* result = new Member(MemberType::EnumCase);
    context.result.Add(result);

    result->name = name;
    result->body = value;

    return result;
}

Member* Member::Bindings(parse_context& context, BindingGroup* bindings) {
    Member* result = new Member(MemberType::BindingGroup);
    context.result.Add(result);

    result->bindings = bindings;

    return result;
}

Member* Member::Do(parse_context& context, Expression* body) {
    Member* result = new Member(MemberType::DoExpression);
    context.result.Add(result);

    result->body = body;

    return result;
}

Member* Member::Inherit(parse_context& context, Expression* base_constructor) {
    Member* result = new Member(MemberType::Inherit);
    context.result.Add(result);

    result->body = base_constructor;

    return result;
}

Member* Member::Interface(parse_context& context, TypeNode* annotation_type, const member_list* members) {
    Member* result = new Member(MemberType::InterfaceImplementation);
    context.result.Add(result);

    result->result_type = annotation_type;
    result->has_members = members != nullptr;

    if (members) result->members = *members;

    return result;
}

Member* Member::Constructor(parse_context& context, const parameter_list& parameters,
    Expression* body, unsigned flags) {
    Member* result = new Member(MemberType::Constructor);
    context.result.Add(result);

    result->parameters = parameters;
    result->body = body;
    result->flags = flags;

    return result;
}

Member* Member::Abstract(parse_context& context, std::string name,
    TypeNode* annotation_type, const std::vector<std::string>* accessors, unsigned flags) {
    Member* result = new Member(MemberType::AbstractMethod);
    context.result.Add(result);

    result->name = name;
    result->result_type = annotation_type;
    result->flags = flags;
    result->has_signature_accessors = accessors != nullptr;

    if (accessors) result->signature_accessors = *accessors;

    return result;
}

Member* Member::Method(parse_context& context, std::string name,
    const parameter_list& parameters, TypeNode* result_type, member_body body,
    unsigned flags) {
    Member* result = new Member(MemberType::Method);
    context.result.Add(result);

    result->name = name;
    result->parameters = parameters;
    result->result_type = result_type;
    result->body = body.expression;
    result->flags = flags;
    result->has_accessors = body.accessors != nullptr;

    if (body.accessors) result->accessors = *body.accessors;

    return result;
}
