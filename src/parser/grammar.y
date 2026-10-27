%define parse.error detailed
%define parse.lac full
%define parse.trace
%locations

%code requires {
    #include <string>
    #include "nodes.hpp"
    #include "../lexer/Literals.h"
}

%code provides {
    extern parse_context context;
    extern Program* program;
    extern bool hasSyntaxErrors;
    void yyerror(const char* message);
}

%code {
    #include "grammar_handler.hpp"
    #include <cstdio>
    #include <exception>
    #include "../lexer/lexer.hpp"

    extern FILE* yyin;
    int yylex();
    void yyerror(const char* message);

    // Драйвер очищает состояние непосредственно перед каждым вызовом yyparse().
    parse_context context;
    Program* program = nullptr;
    bool hasSyntaxErrors = false;

    static bool validate_binding_group(const binding_list& bindings, unsigned flags, const YYLTYPE& opening) {
        if (bindings.size() <= 1 || (flags & Recursive)) return true;
        const std::string message = "Bindings joined by 'and' require 'let rec' at line " +
            std::to_string(opening.first_line) + ", column " + std::to_string(opening.first_column);
        yyerror(message.c_str());
        return false;
    }

}

%union {
    std::string* Id;
    std::string* text;

    IntLiteral* integer;
    FloatLiteral* floating;
    DecimalLiteral* decimal;

    Program* program;
    Expression* expr;
    Pattern* pattern;
    TypeNode* type;
    Declaration* declaration;
    Binding* binding;
    Parameter* parameter;
    BindingGroup* binding_group;
    Member* member;
    TypeDeclaration* type_declaration;
    MatchCase* match_case;

    declaration_list* declarations;
    binding_list* bindings;
    parameter_list* parameters;
    expression_list* expressions;
    type_list* types;
    pattern_list* patterns;
    member_list* members;
    match_case_list* cases;
    sequence_list* sequence;
    std::vector<std::string>* names;

    struct member_body member_body;
    unsigned flags;
}

%token KW_ABSTRACT KW_AND KW_AS KW_ASSERT KW_BASE KW_BEGIN KW_CLASS
%token KW_DEFAULT KW_DELEGATE KW_DO KW_DONE KW_DOWNCAST KW_DOWNTO
%token KW_ELIF KW_ELSE KW_END KW_EXCEPTION KW_EXTERN KW_FINALLY KW_FIXED
%token KW_FOR KW_FUN KW_FUNCTION KW_GLOBAL KW_IF KW_IN KW_INHERIT
%token KW_INLINE KW_INTERFACE KW_INTERNAL KW_LAZY KW_LET KW_MATCH KW_MEMBER
%token KW_MODULE KW_MUTABLE KW_NAMESPACE KW_NEW KW_NULL KW_OF KW_OPEN KW_OR
%token KW_OVERRIDE KW_PRIVATE KW_PUBLIC KW_REC KW_RETURN KW_RETURN_BANG
%token KW_SELECT KW_STATIC KW_STRUCT KW_THEN KW_TO KW_TRY KW_TYPE
%token KW_UPCAST KW_USE KW_USE_BANG KW_VAL KW_VOID KW_WHEN KW_WHILE KW_WITH
%token KW_YIELD KW_YIELD_BANG BOOL_TRUE BOOL_FALSE WILDCARD

%token <integer> INT_LITERAL
%token <floating> FLOAT32_LITERAL
%token <floating> FLOAT64_LITERAL
%token <decimal> DECIMAL_LITERAL
%token <Id> IDENTIFIER
%token <text> STRING_LITERAL BYTE_STRING_LITERAL CHAR_LITERAL INTERP_TEXT

%token OP_PLUS OP_MINUS OP_MUL OP_DIV OP_MOD OP_EQUAL_OR_EQUALS_SIGN
%token OP_NOT_EQUAL OP_LT OP_LE OP_GT OP_GE OP_ASSIGN OP_BOOL_AND OP_BOOL_OR OP_CONS
%token ARROW DOT RANGE COLON LPAREN RPAREN LBRACKET RBRACKET ARRAY_START ARRAY_END
%token LBRACE RBRACE COMMA SEMICOLON BAR NEWLINE
%token INTERP_START INTERP_EXPR_START INTERP_EXPR_END INTERP_END

/* Эти токены создаёт фильтр блоков, а не регулярные выражения Flex */
%token OBLOCKBEGIN "$begin" OBLOCKEND "$end" OBLOCKSEP "$sep"
%token ODECLEND "$in" ODONE "$done"
%token HIGH_PRECEDENCE_APP "$app" HIGH_PRECEDENCE_TYAPP "$tyapp"
%token <Id> TYPE_PARAMETER

// Ключевые слова выражений охватывают весь операнд, в отличие от знаков и приведений типов
%precedence KEYWORD_EXPR
%right OP_ASSIGN
%left COMMA
%left OP_BOOL_OR
%left OP_BOOL_AND
%left OP_EQUAL_OR_EQUALS_SIGN OP_NOT_EQUAL OP_LT OP_LE OP_GT OP_GE
%right OP_CONS
%left RANGE
%left OP_PLUS OP_MINUS
%left OP_MUL OP_DIV OP_MOD
%precedence UNARY

%type <program> program
%type <declarations> declarations
%type <declarations> declaration_items
%type <declaration> declaration resource_binding extern_declaration
%type <binding_group> binding_group
%type <bindings> bindings
%type <binding> binding
%type <parameters> parameters_opt parameters constructor_opt constructor_parameters constructor_fields extern_parameters_opt extern_parameters
%type <parameter> parameter parameter_fields parameter_field constructor_field extern_parameter
%type <type> result_type_opt type_definition union_payload union_field type_expr tuple_type postfix_type atomic_type extern_type
%type <types> type_arguments_opt type_arguments
%type <type_declaration> type_declaration
%type <members> record_fields union_cases class_members_opt class_members accessor_list
%type <member> record_field union_case class_member member_definition accessor
%type <member_body> member_body
%type <expr> body sequence_expr body_item conditional_expr else_opt lambda_expr
%type <expr> match_expr function_expr guard_opt while_expr for_expr try_expr expr application_expr postfix_expr atom_expr call_argument
%type <expr> elements_args_opt literal numeric_literal interpolation interpolation_part constructor_body reserved_keyword
%type <sequence> sequence_prefix
%type <expressions> elements_opt elements interpolation_parts
%type <cases> match_cases
%type <match_case> match_case
%type <pattern> pattern cons_pattern pattern_application atomic_pattern
%type <patterns> patterns_opt patterns
%type <names> signature_accessors_opt signature_accessors
%type <text> qualified_name member_name self_opt accessor_name
%type <flags> rec_opt binding_modifiers access_opt member_modifier direction resource_keyword

%destructor { delete $$; } <text>
%destructor { delete $$; } <Id>
%destructor { delete $$; } <integer> <floating> <decimal>

%start program
%initial-action { set_lexer_error_handler(yyerror); }

%%

/* ----- программа ----- */

program:
    declarations {
        $$ = Program::Create(context, *$1);
        context.result.root = hasSyntaxErrors ? nullptr : $$;
        context.result.success = !hasSyntaxErrors;
        program = context.result.root;
    }
;

/* ----- объявления ----- */

declarations:
    %empty {
        $$ = create_semantic_list<declaration_list>(context);
    }
    | declaration_items { $$ = $1; }
;

declaration_items:
    declaration {
        $$ = create_semantic_list<declaration_list>(context, {$1});
    }
    | declaration_items OBLOCKSEP declaration {
        $1->push_back($3);
        $$ = $1;
    }
    | declaration_items OBLOCKSEP error OBLOCKSEP declaration {
        $1->push_back($5);
        $$ = $1;
        yyerrok;
    }
;

declaration:
    binding_group {
        $$ = $1;
    }
    | resource_binding {
        $$ = $1;
    }
    | KW_OPEN qualified_name {
        $$ = Declaration::Open(context, take_text($2));
    }
    | KW_MODULE access_opt qualified_name {
        $$ = Declaration::Module(context, take_text($3), nullptr, $2);
    }
    | KW_MODULE access_opt qualified_name OP_EQUAL_OR_EQUALS_SIGN OBLOCKBEGIN declarations OBLOCKEND {
        $$ = Declaration::Module(context, take_text($3), $6, $2);
    }
    | KW_NAMESPACE qualified_name {
        $$ = Declaration::Namespace(context, take_text($2));
    }
    | type_declaration {
        $$ = $1;
    }
    | extern_declaration {
        $$ = $1;
    }
    | KW_EXCEPTION IDENTIFIER {
        $$ = Declaration::Exception(context, take_text($2));
    }
    | KW_EXCEPTION IDENTIFIER KW_OF type_expr {
        $$ = Declaration::Exception(context, take_text($2), $4);
    }
    | body_item {
        $$ = Declaration::ExpressionDecl(context, $1);
    }
;

qualified_name:
    IDENTIFIER {
        $$ = $1;
    }
    | KW_GLOBAL DOT IDENTIFIER {
        $$ = $3;
        $$->insert(0, "global.");
    }
    | qualified_name DOT IDENTIFIER {
        $1->append(".").append(*$3);
        delete $3;
        $$ = $1;
    }
;

access_opt:
    %empty {
        $$ = 0;
    }
    | KW_PRIVATE {
        $$ = Private;
    }
    | KW_PUBLIC {
        $$ = Public;
    }
    | KW_INTERNAL {
        $$ = Internal;
    }
;

binding_group:
    KW_LET rec_opt bindings {
        if (!validate_binding_group(*$3, $2, @1)) YYERROR;
        $$ = BindingGroup::Create(context, *$3, $2);
    }
;

rec_opt:
    %empty {
        $$ = 0;
    }
    | KW_REC {
        $$ = Recursive;
    }
;

bindings:
    binding {
        $$ = create_semantic_list<binding_list>(context, {$1});
    }
    | bindings KW_AND binding {
        $1->push_back($3);
        $$ = $1;
    }
;

binding:
    binding_modifiers IDENTIFIER parameters_opt result_type_opt OP_EQUAL_OR_EQUALS_SIGN body {
        $$ = Binding::Create(context, take_text($2), *$3, $4, $6, $1);
    }
;

resource_binding:
    resource_keyword IDENTIFIER result_type_opt OP_EQUAL_OR_EQUALS_SIGN body {
        $$ = Declaration::Resource(context, take_text($2), $3, $5, $1);
    }
;

binding_modifiers:
    %empty {
        $$ = 0;
    }
    | binding_modifiers KW_MUTABLE {
        $$ = $1 | Mutable;
    }
    | binding_modifiers KW_INLINE {
        $$ = $1 | Inline;
    }
    | binding_modifiers KW_PRIVATE {
        $$ = $1 | Private;
    }
    | binding_modifiers KW_PUBLIC {
        $$ = $1 | Public;
    }
    | binding_modifiers KW_INTERNAL {
        $$ = $1 | Internal;
    }
;

parameters_opt:
    %empty {
        $$ = create_semantic_list<parameter_list>(context);
    }
    | parameters {
        $$ = $1;
    }
;

parameters:
    parameter {
        $$ = create_semantic_list<parameter_list>(context, {$1});
    }
    | parameters parameter {
        $1->push_back($2);
        $$ = $1;
    }
;

parameter:
    IDENTIFIER {
        $$ = Parameter::Name(context, take_text($1));
    }
    | WILDCARD {
        $$ = Parameter::Wildcard(context);
    }
    | LPAREN RPAREN {
        $$ = Parameter::Unit(context);
    }
    | LPAREN parameter_fields RPAREN {
        $$ = $2;
        $$->flags |= Parenthesized;
    }
;

parameter_fields:
    parameter_field {
        $$ = $1;
    }
    | parameter_fields COMMA parameter_field {
        $$ = Parameter::Tuple(context, $1, $3);
    }
;

parameter_field:
    IDENTIFIER {
        $$ = Parameter::Name(context, take_text($1));
    }
    | IDENTIFIER COLON type_expr {
        $$ = Parameter::Name(context, take_text($1), $3);
    }
    | WILDCARD {
        $$ = Parameter::Wildcard(context);
    }
;

result_type_opt:
    %empty {
        $$ = nullptr;
    }
    | COLON type_expr {
        $$ = $2;
    }
;

resource_keyword:
    KW_USE {
        $$ = 0;
    }
    | KW_USE_BANG {
        $$ = UseBang;
    }
;

/* ----- выражения ----- */

/* Приоритеты операторов объявлены выше; применение и постфиксные операции задаются структурой правил. */

expr:
    application_expr {
        $$ = $1;
    }
    | expr COMMA expr {
        $$ = Expression::Tuple(context, $1, $3);
    }
    | expr OP_ASSIGN expr {
        $$ = Expression::Assign(context, $1, $3);
    }
    | expr OP_ASSIGN body {
        $$ = Expression::Assign(context, $1, $3);
    }
    | expr OP_BOOL_OR expr {
        $$ = Expression::BinOp(context, BinaryOperation::BooleanOr, $1, $3);
    }
    | expr OP_BOOL_AND expr {
        $$ = Expression::BinOp(context, BinaryOperation::BooleanAnd, $1, $3);
    }
    | expr OP_EQUAL_OR_EQUALS_SIGN expr {
        $$ = Expression::BinOp(context, BinaryOperation::Equal, $1, $3);
    }
    | expr OP_NOT_EQUAL expr {
        $$ = Expression::BinOp(context, BinaryOperation::NotEqual, $1, $3);
    }
    | expr OP_LT expr {
        $$ = Expression::BinOp(context, BinaryOperation::Less, $1, $3);
    }
    | expr OP_LE expr {
        $$ = Expression::BinOp(context, BinaryOperation::LessEqual, $1, $3);
    }
    | expr OP_GT expr {
        $$ = Expression::BinOp(context, BinaryOperation::Greater, $1, $3);
    }
    | expr OP_GE expr {
        $$ = Expression::BinOp(context, BinaryOperation::GreaterEqual, $1, $3);
    }
    | expr OP_CONS expr {
        $$ = Expression::BinOp(context, BinaryOperation::Cons, $1, $3);
    }
    | expr RANGE expr {
        // Левая ассоциативность допускает обе формы диапазона без неоднозначного
        // правила с тремя операндами; четвёртый компонент всегда недопустим
        $$ = Expression::Range(context, $1, $3);
        if (!$$) {
            yyerror("A range has at most three components");
            YYERROR;
        }
    }
    | expr OP_PLUS expr {
        $$ = Expression::BinOp(context, BinaryOperation::Add, $1, $3);
    }
    | expr OP_MINUS expr {
        $$ = Expression::BinOp(context, BinaryOperation::Subtract, $1, $3);
    }
    | expr OP_MUL expr {
        $$ = Expression::BinOp(context, BinaryOperation::Multiply, $1, $3);
    }
    | expr OP_DIV expr {
        $$ = Expression::BinOp(context, BinaryOperation::Divide, $1, $3);
    }
    | expr OP_MOD expr {
        $$ = Expression::BinOp(context, BinaryOperation::Modulo, $1, $3);
    }
    | OP_MINUS expr %prec UNARY {
        $$ = Expression::UnOp(context, UnaryOperation::Negate, $2);
    }
    | OP_PLUS expr %prec UNARY {
        $$ = Expression::UnOp(context, UnaryOperation::Positive, $2);
    }
    | KW_ASSERT expr %prec KEYWORD_EXPR {
        $$ = Expression::UnOp(context, UnaryOperation::AssertValue, $2);
    }
    | KW_LAZY expr %prec KEYWORD_EXPR {
        $$ = Expression::UnOp(context, UnaryOperation::Lazy, $2);
    }
    | KW_UPCAST expr %prec UNARY {
        $$ = Expression::UnOp(context, UnaryOperation::Upcast, $2);
    }
    | KW_DOWNCAST expr %prec UNARY {
        $$ = Expression::UnOp(context, UnaryOperation::Downcast, $2);
    }
    | KW_FIXED expr %prec KEYWORD_EXPR {
        $$ = Expression::UnOp(context, UnaryOperation::Fixed, $2);
    }
;

application_expr:
    postfix_expr {
        $$ = $1;
    }
    | application_expr postfix_expr {
        $$ = Expression::Apply(context, $1, $2);
    }
;

postfix_expr:
    atom_expr {
        $$ = $1;
    }
    | postfix_expr HIGH_PRECEDENCE_APP LPAREN call_argument RPAREN {
        $$ = Expression::Call(context, $1, $4);
    }
    | postfix_expr HIGH_PRECEDENCE_TYAPP OP_LT type_arguments_opt OP_GT {
        $$ = Expression::TypeApply(context, $1, *$4);
    }
    | postfix_expr DOT IDENTIFIER {
        $$ = Expression::MemberAccess(context, $1, take_text($3));
    }
    | postfix_expr DOT LBRACKET expr RBRACKET {
        $$ = Expression::Index(context, $1, $4);
    }
;

atom_expr:
    IDENTIFIER {
        $$ = Expression::Id(context, take_text($1));
    }
    | KW_GLOBAL DOT IDENTIFIER {
        $$ = Expression::GlobalId(context, take_text($3));
    }
    | KW_BASE {
        $$ = Expression::Id(context, "base");
    }
    | literal {
        $$ = $1;
    }
    | LPAREN RPAREN {
        $$ = Expression::Unit(context);
    }
    | LPAREN sequence_expr RPAREN {
        $$ = $2;
        $$->flags |= Parenthesized;
    }
    | LPAREN expr COLON type_expr RPAREN {
        $$ = Expression::Annotation(context, $2, $4);
    }
    | LBRACKET elements_opt RBRACKET {
        $$ = Expression::List(context, *$2);
    }
    | ARRAY_START elements_opt ARRAY_END {
        $$ = Expression::Array(context, *$2);
    }
    | KW_BEGIN sequence_expr KW_END {
        $$ = $2;
        $$->flags |= Parenthesized;
    }
    | IDENTIFIER LBRACE sequence_expr RBRACE {
        $$ = Expression::Computation(context, take_text($1), $3);
    }
    | KW_NEW qualified_name constructor_call_open elements_args_opt RPAREN {
        $$ = Expression::New(context, take_text($2), $4);
    }
    | KW_NEW qualified_name type_application_open type_arguments_opt OP_GT constructor_call_open elements_args_opt RPAREN {
        $$ = Expression::NewTyped(context, take_text($2), *$4, $7);
    }
    | interpolation {
        $$ = $1;
    }
;

literal:
    numeric_literal {
        $$ = $1;
    }
    | STRING_LITERAL {
        try { $$ = Expression::StringVal(context, *$1); }
        catch (...) { delete $1; throw; }
        delete $1;
    }
    | CHAR_LITERAL {
        try { $$ = Expression::CharVal(context, *$1); }
        catch (...) { delete $1; throw; }
        delete $1;
    }
    | BYTE_STRING_LITERAL {
        try { $$ = Expression::StringVal(context, *$1, true); }
        catch (...) { delete $1; throw; }
        delete $1;
    }
    | BOOL_TRUE {
        $$ = Expression::BoolVal(context, true);
    }
    | BOOL_FALSE {
        $$ = Expression::BoolVal(context, false);
    }
    | KW_NULL {
        $$ = Expression::Null(context);
    }
;

numeric_literal:
    INT_LITERAL {
        try { $$ = Expression::IntVal(context, *$1); }
        catch (...) { delete $1; throw; }
        delete $1;
    }
    | FLOAT32_LITERAL {
        try { $$ = Expression::FloatVal(context, *$1); }
        catch (...) { delete $1; throw; }
        delete $1;
    }
    | FLOAT64_LITERAL {
        try { $$ = Expression::FloatVal(context, *$1); }
        catch (...) { delete $1; throw; }
        delete $1;
    }
    | DECIMAL_LITERAL {
        try { $$ = Expression::DecimalVal(context, *$1); }
        catch (...) { delete $1; throw; }
        delete $1;
    }
;

interpolation:
    INTERP_START interpolation_parts INTERP_END {
        $$ = create_interpolated_string(context, *$2);
    }
;

interpolation_parts:
    %empty {
        $$ = create_semantic_list<expression_list>(context);
    }
    | interpolation_parts interpolation_part {
        $1->push_back($2);
        $$ = $1;
    }
;

interpolation_part:
    INTERP_TEXT {
        $$ = create_interpolation_text(context, take_text($1));
    }
    | INTERP_EXPR_START body_item INTERP_EXPR_END {
        $$ = create_interpolation_expression(context, $2);
    }
;

/* ----- сложные выражения ----- */

conditional_expr:
    KW_IF expr KW_THEN body else_opt {
        $$ = Expression::If(context, $2, $4, $5);
    }
;

else_opt:
    %empty {
        $$ = nullptr;
    }
    | KW_ELSE body {
        $$ = $2;
    }
    | KW_ELIF expr KW_THEN body else_opt {
        $$ = Expression::If(context, $2, $4, $5);
    }
;

lambda_expr:
    KW_FUN parameters ARROW body {
        $$ = Expression::Lambda(context, *$2, $4);
    }
;

match_expr:
    KW_MATCH expr KW_WITH match_cases OBLOCKEND {
        $$ = Expression::Match(context, $2, *$4);
    }
;

function_expr:
    KW_FUNCTION match_cases OBLOCKEND {
        $$ = Expression::Function(context, *$2);
    }
;

match_cases:
    match_case {
        $$ = create_semantic_list<match_case_list>(context, {$1});
    }
    | match_cases match_case {
        $1->push_back($2);
        $$ = $1;
    }
;

match_case:
    BAR pattern guard_opt ARROW body {
        $$ = MatchCase::Create(context, $2, $3, $5);
    }
;

guard_opt:
    %empty {
        $$ = nullptr;
    }
    | KW_WHEN expr {
        $$ = $2;
    }
;

while_expr:
    KW_WHILE expr KW_DO body done_opt {
        $$ = Expression::While(context, $2, $4);
    }
;

for_expr:
    KW_FOR IDENTIFIER OP_EQUAL_OR_EQUALS_SIGN expr direction expr KW_DO body done_opt {
        $$ = Expression::For(context, take_text($2), $4, $6, $8, $5);
    }
    | KW_FOR IDENTIFIER KW_IN expr KW_DO body done_opt {
        $$ = Expression::ForEach(context, take_text($2), $4, $6);
    }
;

direction:
    KW_TO {
        $$ = 0;
    }
    | KW_DOWNTO {
        $$ = Descending;
    }
;

done_opt:
    ODONE
    | KW_DONE
;

try_expr:
    KW_TRY body KW_WITH match_cases OBLOCKEND ODONE {
        $$ = Expression::TryWith(context, $2, *$4);
    }
    | KW_TRY body KW_FINALLY body ODONE {
        $$ = Expression::TryFinally(context, $2, $4);
    }
;

/* ----- последовательности ----- */

/* Layout обрамляет тела $begin/$end и разделяет элементы $sep/$in.
   Сложные выражения входят через body_item: это сохраняет границы их тел,
   в том числе внутри скобок и интерполяции, без дополнительных альтернатив expr. */
body:
    OBLOCKBEGIN sequence_expr OBLOCKEND {
        $$ = $2;
    }
    | OBLOCKBEGIN error OBLOCKEND {
        $$ = nullptr;
        yyerrok;
    }
;

body_item:
    expr {
        $$ = $1;
    }
    | KW_DO body {
        $$ = Expression::Do(context, $2);
    }
    | conditional_expr {
        $$ = $1;
    }
    | lambda_expr {
        $$ = $1;
    }
    | match_expr {
        $$ = $1;
    }
    | function_expr {
        $$ = $1;
    }
    | while_expr {
        $$ = $1;
    }
    | for_expr {
        $$ = $1;
    }
    | try_expr {
        $$ = $1;
    }
    | KW_YIELD expr {
        $$ = Expression::Yield(context, $2);
    }
    | KW_YIELD_BANG expr {
        $$ = Expression::Yield(context, $2, true);
    }
    | KW_RETURN expr {
        $$ = Expression::Return(context, $2);
    }
    | KW_RETURN_BANG expr {
        $$ = Expression::Return(context, $2, true);
    }
    | KW_SELECT expr {
        $$ = Expression::Select(context, $2);
    }
    | reserved_keyword {
        $$ = $1;
    }
;

reserved_keyword:
    KW_OR {
        $$ = nullptr;
        yyerror("'or' is reserved for ML compatibility; use '||' for Boolean disjunction");
        YYERROR;
    }
;

sequence_expr:
    body_item { $$ = $1; }
    | sequence_prefix body_item {
        $$ = Expression::Sequence(context, *$1, $2);
    }
    | binding_group KW_IN body {
        $$ = Expression::LocalBinding(context, $1, $3);
    }
;

sequence_prefix:
    body_item OBLOCKSEP {
        $$ = create_semantic_list<sequence_list>(context, {sequence_item{$1, nullptr}});
    }
    | body_item SEMICOLON {
        $$ = create_semantic_list<sequence_list>(context, {sequence_item{$1, nullptr}});
    }
    | binding_group ODECLEND {
        $$ = create_semantic_list<sequence_list>(context, {sequence_item{nullptr, $1}});
    }
    | resource_binding ODECLEND {
        $$ = create_semantic_list<sequence_list>(context, {sequence_item{nullptr, $1}});
    }
    | sequence_prefix body_item OBLOCKSEP {
        $1->push_back(sequence_item{$2, nullptr});
        $$ = $1;
    }
    | sequence_prefix body_item SEMICOLON {
        $1->push_back(sequence_item{$2, nullptr});
        $$ = $1;
    }
    | sequence_prefix binding_group ODECLEND {
        $1->push_back(sequence_item{nullptr, $2});
        $$ = $1;
    }
    | sequence_prefix resource_binding ODECLEND {
        $1->push_back(sequence_item{nullptr, $2});
        $$ = $1;
    }
;

elements:
    expr {
        $$ = create_semantic_list<expression_list>(context, {$1});
    }
    | elements SEMICOLON expr {
        $1->push_back($3);
        $$ = $1;
    }
    | elements OBLOCKSEP expr {
        $1->push_back($3);
        $$ = $1;
    }
;

elements_opt:
    %empty {
        $$ = create_semantic_list<expression_list>(context);
    }
    | elements {
        $$ = $1;
    }
;

elements_args_opt:
    %empty {
        $$ = Expression::Unit(context);
    }
    | expr {
        $$ = $1;
    }
;

constructor_call_open:
    LPAREN
    | HIGH_PRECEDENCE_APP LPAREN
;

call_argument:
    %empty {
        $$ = Expression::Unit(context);
    }
    | sequence_expr {
        $$ = $1;
        $$->flags |= Parenthesized;
    }
    | expr COLON type_expr {
        $$ = Expression::Annotation(context, $1, $3);
    }
;

/* ----- образцы ----- */

pattern:
    cons_pattern {
        $$ = $1;
    }
    | pattern COMMA cons_pattern {
        $$ = Pattern::Tuple(context, $1, $3);
    }
;

cons_pattern:
    pattern_application {
        $$ = $1;
    }
    | pattern_application OP_CONS cons_pattern {
        $$ = Pattern::Cons(context, $1, $3);
    }
;

pattern_application:
    atomic_pattern {
        $$ = $1;
    }
    | pattern_application atomic_pattern {
        $$ = Pattern::Apply(context, $1, $2);
    }
;

atomic_pattern:
    qualified_name {
        $$ = Pattern::Id(context, take_text($1));
    }
    | WILDCARD {
        $$ = Pattern::Wildcard(context);
    }
    | literal {
        $$ = Pattern::Literal(context, $1);
    }
    | OP_MINUS numeric_literal {
        $2->flags |= Negative;
        $$ = Pattern::Literal(context, $2);
    }
    | LPAREN RPAREN {
        $$ = Pattern::Unit(context);
    }
    | LPAREN pattern RPAREN {
        $$ = $2;
        $$->flags |= Parenthesized;
    }
    | LBRACKET patterns_opt RBRACKET {
        $$ = Pattern::List(context, *$2);
    }
;

patterns_opt:
    %empty {
        $$ = create_semantic_list<pattern_list>(context);
    }
    | patterns {
        $$ = $1;
    }
;

patterns:
    pattern {
        $$ = create_semantic_list<pattern_list>(context, {$1});
    }
    | patterns SEMICOLON pattern {
        $1->push_back($3);
        $$ = $1;
    }
;

/* ----- типы ----- */

type_expr:
    tuple_type {
        $$ = $1;
    }
    | tuple_type ARROW type_expr {
        $$ = TypeNode::Function(context, $1, $3);
    }
;

tuple_type:
    postfix_type {
        $$ = $1;
    }
    | tuple_type OP_MUL postfix_type {
        $$ = TypeNode::Tuple(context, $1, $3);
    }
;

postfix_type:
    atomic_type {
        $$ = $1;
    }
    | postfix_type IDENTIFIER {
        $$ = TypeNode::Apply(context, take_text($2), $1);
    }
    | postfix_type LBRACKET RBRACKET {
        $$ = TypeNode::Array(context, $1);
    }
;

atomic_type:
    qualified_name {
        $$ = TypeNode::Name(context, take_text($1));
    }
    | KW_VOID {
        $$ = TypeNode::Name(context, "void");
    }
    | WILDCARD {
        $$ = TypeNode::Name(context, "_");
    }
    | TYPE_PARAMETER {
        $$ = TypeNode::Name(context, take_text($1));
    }
    | qualified_name type_application_open type_arguments_opt OP_GT {
        $$ = TypeNode::GenericApply(context, TypeNode::Name(context, take_text($1)), *$3);
    }
    | LPAREN type_expr RPAREN {
        $$ = $2;
        $$->flags |= Parenthesized;
    }
;

// §15.3 вставляет $tyapp только при смежности имени и '<'. В позиции типа
// допустима также обычная форма C <T>; в выражениях эта альтернатива не нужна.
type_application_open:
    HIGH_PRECEDENCE_TYAPP OP_LT
    | OP_LT
;

type_arguments_opt:
    %empty { $$ = create_semantic_list<type_list>(context); }
    | type_arguments { $$ = $1; }
;

type_arguments:
    type_expr { $$ = create_semantic_list<type_list>(context, {$1}); }
    | type_arguments COMMA type_expr { $1->push_back($3); $$ = $1; }
;

/* ----- определения типов и члены классов ----- */

type_declaration:
    KW_TYPE access_opt IDENTIFIER constructor_opt self_opt OP_EQUAL_OR_EQUALS_SIGN type_definition {
        $$ = TypeDeclaration::Create(context, take_text($3), $4, take_text($5), $7, $2);
    }
;

type_definition:
    type_expr {
        $$ = TypeNode::Alias(context, $1);
    }
    | LBRACE record_fields RBRACE {
        $$ = TypeNode::Record(context, *$2);
    }
    | union_cases {
        $$ = TypeNode::Union(context, *$1);
    }
    | OBLOCKBEGIN class_members OBLOCKEND {
        $$ = TypeNode::Class(context, *$2);
    }
    | KW_CLASS OBLOCKBEGIN class_members_opt OBLOCKEND KW_END {
        $$ = TypeNode::Class(context, *$3, ClassKind::ClassKeyword);
    }
    | KW_STRUCT OBLOCKBEGIN class_members_opt OBLOCKEND KW_END {
        $$ = TypeNode::Class(context, *$3, ClassKind::StructKeyword);
    }
    | KW_INTERFACE OBLOCKBEGIN class_members_opt OBLOCKEND KW_END {
        $$ = TypeNode::Class(context, *$3, ClassKind::InterfaceKeyword);
    }
    | KW_DELEGATE KW_OF type_expr {
        $$ = TypeNode::Delegate(context, $3);
    }
;

record_fields:
    record_field {
        $$ = create_semantic_list<member_list>(context, {$1});
    }
    | record_fields OBLOCKSEP record_field {
        $1->push_back($3);
        $$ = $1;
    }
    | record_fields SEMICOLON record_field {
        $1->push_back($3);
        $$ = $1;
    }
;

record_field:
    binding_modifiers IDENTIFIER COLON type_expr {
        $$ = Member::Field(context, take_text($2), $4, $1);
    }
;

union_cases:
    union_case {
        $$ = create_semantic_list<member_list>(context, {$1});
    }
    | union_cases union_case {
        $1->push_back($2);
        $$ = $1;
    }
;

union_case:
    BAR IDENTIFIER {
        $$ = Member::UnionCase(context, take_text($2));
    }
    | BAR IDENTIFIER KW_OF union_payload {
        $$ = Member::UnionCase(context, take_text($2), $4);
    }
    | BAR IDENTIFIER OP_EQUAL_OR_EQUALS_SIGN INT_LITERAL {
        try { $$ = Member::EnumCase(context, take_text($2), *$4); }
        catch (...) { delete $4; throw; }
        delete $4;
    }
    | BAR IDENTIFIER OP_EQUAL_OR_EQUALS_SIGN OP_MINUS INT_LITERAL {
        try { $$ = Member::EnumCase(context, take_text($2), *$5, true); }
        catch (...) { delete $5; throw; }
        delete $5;
    }
;

union_payload:
    union_field {
        $$ = $1;
    }
    | union_payload OP_MUL union_field {
        $$ = TypeNode::Tuple(context, $1, $3);
    }
;

union_field:
    postfix_type {
        $$ = $1;
    }
    | IDENTIFIER COLON postfix_type {
        $$ = TypeNode::NamedField(context, take_text($1), $3);
    }
;

constructor_opt:
    %empty {
        $$ = nullptr;
    }
    | constructor_parameters {
        $$ = $1;
    }
;

constructor_parameters:
    LPAREN RPAREN {
        $$ = create_semantic_list<parameter_list>(context);
    }
    | LPAREN constructor_fields RPAREN {
        $$ = $2;
    }
;

constructor_fields:
    constructor_field {
        $$ = create_semantic_list<parameter_list>(context, {$1});
    }
    | constructor_fields COMMA constructor_field {
        $1->push_back($3);
        $$ = $1;
    }
;

constructor_field:
    IDENTIFIER result_type_opt {
        $$ = Parameter::Name(context, take_text($1), $2);
    }
;

self_opt:
    %empty {
        $$ = nullptr;
    }
    | KW_AS IDENTIFIER {
        $$ = $2;
    }
;

class_members_opt:
    %empty {
        $$ = create_semantic_list<member_list>(context);
    }
    | class_members {
        $$ = $1;
    }
;

class_members:
    class_member {
        $$ = create_semantic_list<member_list>(context, {$1});
    }
    | class_members OBLOCKSEP class_member {
        $1->push_back($3);
        $$ = $1;
    }
;

class_member:
    binding_group {
        $$ = Member::Bindings(context, $1);
    }
    | KW_STATIC binding_group {
        $2->flags |= Static;
        $$ = Member::Bindings(context, $2);
    }
    | member_definition {
        $$ = $1;
    }
    | KW_DO body {
        $$ = Member::Do(context, $2);
    }
    | KW_INHERIT application_expr {
        $$ = Member::Inherit(context, $2);
    }
    | KW_INTERFACE type_expr {
        $$ = Member::Interface(context, $2);
    }
    | KW_INTERFACE type_expr KW_WITH OBLOCKBEGIN class_members OBLOCKEND {
        $$ = Member::Interface(context, $2, $5);
    }
    | KW_NEW access_opt constructor_parameters OP_EQUAL_OR_EQUALS_SIGN constructor_body {
        $$ = Member::Constructor(context, *$3, $5, $2);
    }
    | KW_ABSTRACT KW_MEMBER access_opt IDENTIFIER COLON type_expr signature_accessors_opt {
        $$ = Member::Abstract(context, take_text($4), $6, $7, $3);
    }
    | KW_VAL binding_modifiers IDENTIFIER COLON type_expr {
        $$ = Member::Field(context, take_text($3), $5, $2);
    }
;

constructor_body:
    body {
        $$ = $1;
    }
    | body KW_THEN body {
        $$ = Expression::SequencePair(context, $1, $3);
    }
;

signature_accessors_opt:
    %empty {
        $$ = nullptr;
    }
    | KW_WITH signature_accessors {
        $$ = $2;
    }
;

signature_accessors:
    accessor_name {
        $$ = create_semantic_list<std::vector<std::string>>(context, {take_text($1)});
    }
    | signature_accessors COMMA accessor_name {
        $1->push_back(take_text($3));
        $$ = $1;
    }
;

member_modifier:
    KW_MEMBER access_opt {
        $$ = $2;
    }
    | KW_OVERRIDE access_opt {
        $$ = $2 | Override;
    }
    | KW_DEFAULT access_opt {
        $$ = $2 | Default;
    }
    | KW_STATIC KW_MEMBER access_opt {
        $$ = $3 | Static;
    }
;

member_name:
    qualified_name {
        $$ = $1;
    }
    | WILDCARD DOT IDENTIFIER {
        $$ = $3;
        $$->insert(0, "_.");
    }
;

member_definition:
    member_modifier member_name parameters_opt result_type_opt member_body {
        $$ = Member::Method(context, take_text($2), *$3, $4, $5, $1);
    }
;

member_body:
    OP_EQUAL_OR_EQUALS_SIGN body {
        $$ = member_body{$2, nullptr};
    }
    | KW_WITH accessor_list OBLOCKEND {
        $$ = member_body{nullptr, $2};
    }
;

accessor_list:
    accessor {
        $$ = create_semantic_list<member_list>(context, {$1});
    }
    | accessor_list KW_AND accessor {
        $1->push_back($3);
        $$ = $1;
    }
;

accessor:
    accessor_name parameters result_type_opt OP_EQUAL_OR_EQUALS_SIGN body {
        $$ = Member::Method(context, take_text($1), *$2, $3, member_body{$5, nullptr});
    }
;

accessor_name:
    IDENTIFIER {
        if (*$1 != "get" && *$1 != "set") {
            delete $1;
            yyerror("Property accessor must be named 'get' or 'set'");
            YYERROR;
        }
        $$ = $1;
    }
;

/* ----- внешние объявления ----- */

/* Имя функции не является частью возвращаемого типа. */

extern_declaration:
    KW_EXTERN access_opt extern_type IDENTIFIER LPAREN extern_parameters_opt RPAREN {
        $$ = Declaration::Extern(context, take_text($4), $3, *$6, $2);
    }
;

extern_type:
    atomic_type {
        $$ = $1;
    }
    | extern_type LBRACKET RBRACKET {
        $$ = TypeNode::Array(context, $1);
    }
;

extern_parameters_opt:
    %empty {
        $$ = create_semantic_list<parameter_list>(context);
    }
    | extern_parameters {
        $$ = $1;
    }
;

extern_parameters:
    extern_parameter {
        $$ = create_semantic_list<parameter_list>(context, {$1});
    }
    | extern_parameters COMMA extern_parameter {
        $1->push_back($3);
        $$ = $1;
    }
;

extern_parameter:
    extern_type IDENTIFIER {
        $$ = Parameter::Name(context, take_text($2), $1);
    }
;

%%

void yyerror(const char* message)
{
    hasSyntaxErrors = true;
    context.result.success = false;
    program = nullptr;
    context.result.root = nullptr;
    if (std::string(message).find(" at line ") != std::string::npos)
        fprintf(stderr, "SyntaxError: %s\n", message);
    else
        fprintf(stderr, "SyntaxError: %s at line %d, column %d\n", message, yylloc.first_line, yylloc.first_column);
    context.result.diagnostics.push_back({message, yylloc.first_line});
}
