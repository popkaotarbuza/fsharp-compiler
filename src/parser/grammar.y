%define parse.error detailed
%define parse.lac full
%define parse.trace
%locations

%code requires {
    #include <string>
    #include <vector>
    #include "nodes.hpp"
}

%code provides {
    extern Program* programRoot;
    extern bool hasSyntaxErrors;
    extern std::vector<Error> errors;

    void resetParser();
    Program* takeProgram();
}

%code {
    #include "../lexer/lexer.hpp"

    void yyerror(const char* message);
    void reportSyntaxError(const char* message, const YYLTYPE& location);
    bool validateBindingGroup(const BindingList& bindings, unsigned flags, const YYLTYPE& opening);
    bool validateAssignmentTarget(const Expression* target, const YYLTYPE& location);
    bool resolveInt32Minimum(IntLiteral& literal, const YYLTYPE& minus, const YYLTYPE& digits);
    bool resolveNegatedLiteral(Expression* operand, const YYLTYPE& minus, const YYLTYPE& digits);
    bool validateIntegerLiterals();
    std::string takeText(std::string* text);
    IntLiteral takeInteger(IntLiteral* integer, const YYLTYPE& location);
    FloatLiteral takeFloat(FloatLiteral* floating);
    void deleteSequence(SequenceList* sequence);
}

%union {
    std::string* id;
    std::string* text;
    char character;

    IntLiteral* integer;
    FloatLiteral* floating;

    Expression* exprValue;
    Pattern* patternValue;
    TypeNode* typeValue;
    Declaration* declarationValue;
    Binding* bindingValue;
    Parameter* parameterValue;
    BindingGroup* bindingGroupValue;
    Member* memberValue;
    TypeDeclaration* typeDeclarationValue;
    MatchCase* matchCaseValue;

    DeclarationList* declarationsValue;
    BindingList* bindingsValue;
    ParameterList* parametersValue;
    ExpressionList* expressionsValue;
    MemberList* membersValue;
    MatchCaseList* casesValue;
    SequenceList* sequenceValue;
    SequenceItem sequenceItemValue;

    unsigned flags;
}

%token KW_ABSTRACT KW_AND KW_BASE KW_DEFAULT KW_DO KW_DOWNTO KW_ELIF KW_ELSE
%token KW_EXCEPTION KW_FINALLY KW_FOR KW_FUN KW_FUNCTION KW_IF KW_IN KW_INHERIT
%token KW_LET KW_MATCH KW_MEMBER KW_MUTABLE KW_NEW KW_OVERRIDE KW_PRIVATE
%token KW_PUBLIC KW_REC KW_THEN KW_TO KW_TRY KW_TYPE KW_USE KW_WHEN KW_WHILE KW_WITH
%token BOOL_TRUE BOOL_FALSE 
%token NEWLINE
%token WILDCARD "_"

%token <integer> INT_LITERAL
%token <floating> FLOAT64_LITERAL
%token <id> IDENTIFIER
%token <text> STRING_LITERAL
%token <character> CHAR_LITERAL
%token <text> RESERVED_WORD

%token OP_PLUS "+" 
%token OP_MINUS "-" 
%token OP_MUL "*" 
%token OP_DIV "/" 
%token OP_MOD "%"
%token OP_EQUAL_OR_EQUALS_SIGN "=" 
%token OP_NOT_EQUAL "<>"
%token OP_LT "<" 
%token OP_LE "<=" 
%token OP_GT ">" 
%token OP_GE ">="
%token OP_ASSIGN "<-" 
%token OP_BOOL_AND "&&" 
%token OP_BOOL_OR "||"
%token ARG_PLUS ARG_MINUS
%token ARROW "->" 
%token DOT "." 
%token RANGE ".." 
%token COLON ":"
%token LPAREN "(" 
%token RPAREN ")" 
%token LBRACKET "[" 
%token RBRACKET "]" 
%token ARRAY_START "[|" 
%token ARRAY_END "|]"
%token COMMA "," 
%token SEMICOLON ";" 
%token BAR "|" 

/* Синтаксические контексты F# */
%token OBLOCKBEGIN "$begin" 
%token OBLOCKEND "$end"
%token OBLOCKSEP "$sep"
%token ODECLEND "$in"
%token ODONE "$done"
%token HIGH_PRECEDENCE_APP "$app"

%right OP_ASSIGN
%left COMMA
%left OP_BOOL_OR
%left OP_BOOL_AND
%left OP_EQUAL_OR_EQUALS_SIGN OP_NOT_EQUAL OP_LT OP_LE OP_GT OP_GE
%left OP_PLUS OP_MINUS
%left OP_MUL OP_DIV OP_MOD
%precedence UNARY

%type <declarationsValue> declarations
%type <declarationsValue> declaration_items
%type <declarationValue> declaration resource_binding local_declaration
%type <bindingGroupValue> binding_group
%type <bindingsValue> bindings
%type <bindingValue> binding
%type <parametersValue> parameters_opt parameters constructor_parameters constructor_fields
%type <parameterValue> parameter parameter_fields parameter_field constructor_field
%type <typeValue> result_type_opt type_expr tuple_type postfix_type atomic_type
%type <typeDeclarationValue> type_declaration
%type <membersValue> enum_cases class_members
%type <memberValue> enum_case class_member member_definition inheritance
%type <exprValue> body sequence_expr sequence_end body_item else_opt guard_opt
%type <exprValue> expr application_expr postfix_expr atom_expr call_argument for_source
%type <exprValue> literal numeric_literal constructor_body local_binding_expr signed_argument
%type <sequenceValue> sequence_prefix
%type <sequenceItemValue> sequence_item
%type <expressionsValue> elements_opt elements
%type <casesValue> match_cases
%type <matchCaseValue> match_case
%type <patternValue> pattern atomic_pattern for_pattern
%type <text> qualified_name member_name
%type <flags> rec_opt binding_modifiers access_opt member_modifier direction

%destructor { delete $$; } <text>
%destructor { delete $$; } <id>
%destructor { delete $$; } <integer> <floating>
%destructor { delete $$; } <exprValue> <patternValue> <typeValue> <declarationValue> <bindingValue> <parameterValue> <bindingGroupValue> <memberValue> <typeDeclarationValue> <matchCaseValue>
%destructor { deleteNodeList($$); } <declarationsValue> <bindingsValue> <parametersValue> <expressionsValue> <membersValue> <casesValue>
%destructor { deleteSequence($$); } <sequenceValue>
%destructor { delete $$.expr; delete $$.localDeclaration; } <sequenceItemValue>

%start program
%initial-action { resetParser(); }

%%

/* ----- программа ----- */

program:
    declarations {
        if (lexerIsFailed()) {
            deleteNodeList($1);
            YYABORT;
        }
        if (hasSyntaxErrors || !validateIntegerLiterals()) {
            deleteNodeList($1);
        } else {
            programRoot = Program::create($1);
        }
    }
;

/* ----- объявления ----- */

declarations:
    %empty {
        $$ = new DeclarationList();
    }
    | declaration_items
;

declaration_items:
    declaration {
        $$ = new DeclarationList({$1});
    }
    | declaration_items "$sep" declaration {
        $1->push_back($3);
        $$ = $1;
    }
    | declaration_items "$sep" error "$sep" declaration {
        $1->push_back($5);
        $$ = $1;
        yyerrok;
    }
;

declaration:
    binding_group {
        $$ = $1;
    }
    | resource_binding
    | type_declaration {
        $$ = $1;
    }
    | KW_EXCEPTION IDENTIFIER {
        $$ = Declaration::exception(takeText($2));
    }
    | body_item {
        $$ = Declaration::expressionDecl($1);
    }
    | local_binding_expr {
        $$ = Declaration::expressionDecl($1);
    }
;

qualified_name:
    IDENTIFIER { $$ = $1; }
    | qualified_name "." IDENTIFIER {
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
;

binding_group:
    KW_LET rec_opt bindings {
        if (!validateBindingGroup(*$3, $2, @1)) {
            deleteNodeList($3);
            YYERROR;
        }
        $$ = BindingGroup::create($3, $2);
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
        $$ = new BindingList({$1});
    }
    | bindings KW_AND binding {
        $1->push_back($3);
        $$ = $1;
    }
;

binding:
    binding_modifiers IDENTIFIER parameters_opt result_type_opt "=" body {
        $$ = Binding::create(takeText($2), $3, $4, $6, $1);
    }
;

resource_binding:
    KW_USE IDENTIFIER result_type_opt "=" body {
        $$ = Declaration::resource(takeText($2), $3, $5);
    }
;

binding_modifiers:
    access_opt
    | KW_MUTABLE access_opt {
        $$ = $2 | Mutable;
    }
;

parameters_opt:
    %empty {
        $$ = new ParameterList();
    }
    | parameters
;

parameters:
    parameter {
        $$ = new ParameterList({$1});
    }
    | parameters parameter {
        $1->push_back($2);
        $$ = $1;
    }
;

parameter:
    IDENTIFIER {
        $$ = Parameter::name(takeText($1));
    }
    | "_" {
        $$ = Parameter::wildcard();
    }
    | "(" ")" {
        $$ = Parameter::unit();
    }
    | "(" parameter_fields ")" {
        $$ = $2;
        $$->flags |= Parenthesized;
    }
;

parameter_fields:
    parameter_field {
        $$ = $1;
    }
    | parameter_fields "," parameter_field {
        $$ = Parameter::tuple($1, $3);
    }
;

parameter_field:
    IDENTIFIER {
        $$ = Parameter::name(takeText($1));
    }
    | IDENTIFIER ":" type_expr {
        $$ = Parameter::name(takeText($1), $3);
    }
    | "_" {
        $$ = Parameter::wildcard();
    }
;

result_type_opt:
    %empty {
        $$ = nullptr;
    }
    | ":" type_expr {
        $$ = $2;
    }
;

/* ----- выражения ----- */

/* Приоритеты операторов объявлены выше, а применение и постфиксные операции заданы отдельными правилами */

expr:
    application_expr
    | expr "," expr {
        $$ = Expression::tuple($1, $3);
    }
    | expr "<-" expr {
        if (!validateAssignmentTarget($1, @1)) {
            delete $1;
            delete $3;
            YYERROR;
        }
        $$ = Expression::assign($1, $3);
    }
    | expr "<-" body {
        if (!validateAssignmentTarget($1, @1)) {
            delete $1;
            delete $3;
            YYERROR;
        }
        $$ = Expression::assign($1, $3);
    }
    | expr "||" expr {
        $$ = Expression::binOp(BinaryOperation::BooleanOr, $1, $3);
    }
    | expr "&&" expr {
        $$ = Expression::binOp(BinaryOperation::BooleanAnd, $1, $3);
    }
    | expr "=" expr {
        $$ = Expression::binOp(BinaryOperation::Equal, $1, $3);
    }
    | expr "<>" expr {
        $$ = Expression::binOp(BinaryOperation::NotEqual, $1, $3);
    }
    | expr "<" expr {
        $$ = Expression::binOp(BinaryOperation::Less, $1, $3);
    }
    | expr "<=" expr {
        $$ = Expression::binOp(BinaryOperation::LessEqual, $1, $3);
    }
    | expr ">" expr {
        $$ = Expression::binOp(BinaryOperation::Greater, $1, $3);
    }
    | expr ">=" expr {
        $$ = Expression::binOp(BinaryOperation::GreaterEqual, $1, $3);
    }
    | expr "+" expr {
        $$ = Expression::binOp(BinaryOperation::Add, $1, $3);
    }
    | expr "-" expr {
        $$ = Expression::binOp(BinaryOperation::Subtract, $1, $3);
    }
    | expr "*" expr {
        $$ = Expression::binOp(BinaryOperation::Multiply, $1, $3);
    }
    | expr "/" expr {
        $$ = Expression::binOp(BinaryOperation::Divide, $1, $3);
    }
    | expr "%" expr {
        $$ = Expression::binOp(BinaryOperation::Modulo, $1, $3);
    }
    | "-" expr %prec UNARY {
        $$ = resolveNegatedLiteral($2, @1, @2) ? $2 : Expression::unOp(UnaryOperation::Negate, $2);
    }
    | "+" expr %prec UNARY {
        $$ = Expression::unOp(UnaryOperation::Positive, $2);
    }
;

application_expr:
    postfix_expr
    | application_expr postfix_expr {
        $$ = Expression::apply($1, $2);
    }
    | application_expr signed_argument {
        $$ = Expression::apply($1, $2);
    }
;

signed_argument:
    ARG_MINUS postfix_expr {
        $$ = resolveNegatedLiteral($2, @1, @2) ? $2 : Expression::unOp(UnaryOperation::Negate, $2);
    }
    | ARG_PLUS postfix_expr {
        $$ = Expression::unOp(UnaryOperation::Positive, $2);
    }
;

postfix_expr:
    atom_expr
    | KW_BASE "." IDENTIFIER {
        $$ = Expression::memberAccess(Expression::id("base"), takeText($3));
    }
    | postfix_expr "$app" "(" call_argument ")" {
        $$ = Expression::call($1, $4);
    }
    | postfix_expr "." IDENTIFIER {
        $$ = Expression::memberAccess($1, takeText($3));
    }
    | postfix_expr "." "[" expr "]" {
        if ($4->type == ExpressionType::Tuple && !($4->flags & Parenthesized)) {
            delete $1;
            delete $4;
            reportSyntaxError("An array index must have one component", @4);
            YYERROR;
        }
        $$ = Expression::index($1, $4);
    }
;

atom_expr:
    IDENTIFIER {
        $$ = Expression::id(takeText($1));
    }
    | literal
    | "(" ")" {
        $$ = Expression::unit();
    }
    | "(" sequence_expr ")" {
        $$ = $2;
        $$->flags |= Parenthesized;
    }
    | "(" expr ":" type_expr ")" {
        $$ = Expression::annotation($2, $4);
    }
    | "[|" elements_opt "|]" {
        $$ = Expression::array($2);
    }
    | KW_NEW qualified_name constructor_call_open call_argument ")" {
        $$ = Expression::makeNew(takeText($2), $4);
    }
;

literal:
    numeric_literal
    | STRING_LITERAL {
        $$ = Expression::stringVal(takeText($1));
    }
    | CHAR_LITERAL {
        $$ = Expression::charVal($1);
    }
    | BOOL_TRUE {
        $$ = Expression::boolVal(true);
    }
    | BOOL_FALSE {
        $$ = Expression::boolVal(false);
    }
;

numeric_literal:
    INT_LITERAL {
        $$ = Expression::intVal(takeInteger($1, @1));
    }
    | FLOAT64_LITERAL {
        $$ = Expression::floatVal(takeFloat($1));
    }
;

/* ----- сложные выражения ----- */

else_opt:
    %empty {
        $$ = nullptr;
    }
    | KW_ELSE body {
        $$ = $2;
    }
    | KW_ELIF expr KW_THEN body else_opt {
        $$ = Expression::makeIf($2, $4, $5);
    }
;

match_cases:
    match_case {
        $$ = new MatchCaseList({$1});
    }
    | match_cases match_case {
        $1->push_back($2);
        $$ = $1;
    }
;

match_case:
    "|" pattern guard_opt "->" body {
        $$ = MatchCase::create($2, $3, $5);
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

direction:
    KW_TO {
        $$ = 0;
    }
    | KW_DOWNTO {
        $$ = Descending;
    }
;

for_source:
    expr
    | expr ".." expr {
        $$ = Expression::range($1, $3);
    }
;

for_pattern:
    IDENTIFIER {
        $$ = Pattern::id(takeText($1));
    }
    | "_" {
        $$ = Pattern::wildcard();
    }
;

/* ----- последовательности ----- */

/* Фильтр обрамляет тела $begin/$end и разделяет элементы $sep/$in
   Сложные выражения входят через body_item, в том числе внутри скобок */
body:
    "$begin" sequence_expr "$end" {
        $$ = $2;
    }
    | "$begin" error "$end" {
        $$ = nullptr;
        yyerrok;
    }
;

body_item:
    expr
    | KW_DO body {
        $$ = Expression::makeDo($2);
    }
    | KW_IF expr KW_THEN body else_opt {
        $$ = Expression::makeIf($2, $4, $5);
    }
    | KW_FUN parameters "->" body {
        $$ = Expression::lambda($2, $4);
    }
    | KW_MATCH expr KW_WITH match_cases "$end" {
        $$ = Expression::match($2, $4);
    }
    | KW_FUNCTION match_cases "$end" {
        $$ = Expression::function($2);
    }
    | KW_WHILE expr KW_DO body "$done" {
        $$ = Expression::makeWhile($2, $4);
    }
    | KW_FOR IDENTIFIER "=" expr direction expr KW_DO body "$done" {
        $$ = Expression::makeFor(takeText($2), $4, $6, $8, $5);
    }
    | KW_FOR for_pattern KW_IN for_source KW_DO body "$done" {
        $$ = Expression::forEach($2, $4, $6);
    }
    | KW_TRY body KW_WITH match_cases "$end" "$done" {
        $$ = Expression::tryWith($2, $4);
    }
    | KW_TRY body KW_FINALLY body "$done" {
        $$ = Expression::tryFinally($2, $4);
    }
;

sequence_expr:
    sequence_end
    | sequence_prefix sequence_end {
        $$ = Expression::sequence($1, $2);
    }
;

sequence_end:
    body_item
    | local_binding_expr
;

local_binding_expr:
    local_declaration KW_IN body {
        $$ = Expression::localBinding($1, $3);
    }
;

local_declaration:
    binding_group { $$ = $1; }
    | resource_binding
;

sequence_prefix:
    sequence_item {
        $$ = new SequenceList({$1});
    }
    | sequence_prefix sequence_item {
        $1->push_back($2);
        $$ = $1;
    }
;

sequence_item:
    body_item item_separator {
        $$ = SequenceItem{$1, nullptr};
    }
    | local_declaration "$in" {
        $$ = SequenceItem{nullptr, $1};
    }
;

item_separator:
    ";"
    | "$sep"
;

elements:
    body_item {
        $$ = new ExpressionList({$1});
    }
    | elements item_separator body_item {
        $1->push_back($3);
        $$ = $1;
    }
;

elements_opt:
    %empty {
        $$ = new ExpressionList();
    }
    | elements
    | elements ";"
;

constructor_call_open:
    "("
    | "$app" "("
;

call_argument:
    %empty {
        $$ = Expression::unit();
    }
    | sequence_expr {
        $$ = $1;
        $$->flags |= Parenthesized;
    }
    | expr ":" type_expr {
        $$ = Expression::annotation($1, $3);
    }
;

/* ----- образцы ----- */

pattern:
    atomic_pattern
    | pattern "," atomic_pattern {
        $$ = Pattern::tuple($1, $3);
    }
;

atomic_pattern:
    qualified_name {
        $$ = Pattern::id(takeText($1));
    }
    | "_" {
        $$ = Pattern::wildcard();
    }
    | literal {
        $$ = Pattern::literal($1);
    }
    | "-" numeric_literal {
        if (!resolveNegatedLiteral($2, @1, @2)) $2->flags |= Negative;
        $$ = Pattern::literal($2);
    }
    | "+" numeric_literal {
        $$ = Pattern::literal($2);
    }
    | "(" ")" {
        $$ = Pattern::unit();
    }
    | "(" pattern ")" {
        $$ = $2;
        $$->flags |= Parenthesized;
    }
    | "(" IDENTIFIER ":" type_expr ")" {
        $$ = Pattern::id(takeText($2), $4);
        $$->flags |= Parenthesized;
    }
;

/* ----- типы ----- */

type_expr:
    tuple_type
    | tuple_type "->" type_expr {
        $$ = TypeNode::function($1, $3);
    }
;

tuple_type:
    postfix_type
    | tuple_type "*" postfix_type {
        $$ = TypeNode::tuple($1, $3);
    }
;

postfix_type:
    atomic_type
    | postfix_type "[" "]" {
        $$ = TypeNode::array($1);
    }
;

atomic_type:
    qualified_name {
        $$ = TypeNode::name(takeText($1));
    }
    | "_" {
        $$ = TypeNode::name("_");
    }
    | "(" type_expr ")" {
        $$ = $2;
        $$->flags |= Parenthesized;
    }
;

/* ----- определения типов и члены классов ----- */

type_declaration:
    KW_TYPE access_opt IDENTIFIER constructor_parameters "=" "$begin" class_members "$end" {
        $$ = TypeDeclaration::create(takeText($3), $4, TypeNode::makeClass($7), $2);
    }
    | KW_TYPE access_opt IDENTIFIER "=" "$begin" class_members "$end" {
        $$ = TypeDeclaration::create(takeText($3), nullptr, TypeNode::makeClass($6), $2);
    }
    | KW_TYPE access_opt IDENTIFIER "=" enum_cases {
        $$ = TypeDeclaration::create(takeText($3), nullptr, TypeNode::makeEnum($5), $2);
    }
;

enum_cases:
    enum_case {
        $$ = new MemberList({$1});
    }
    | "|" enum_case {
        $$ = new MemberList({$2});
    }
    | enum_cases "|" enum_case {
        $1->push_back($3);
        $$ = $1;
    }
;

enum_case:
    IDENTIFIER "=" INT_LITERAL {
        $$ = Member::enumCase(takeText($1), takeInteger($3, @3));
    }
    | IDENTIFIER "=" "-" INT_LITERAL {
        IntLiteral literal = takeInteger($4, @4);
        const bool resolved = resolveInt32Minimum(literal, @3, @4);
        $$ = Member::enumCase(takeText($1), literal, !resolved);
    }
    | IDENTIFIER "=" "+" INT_LITERAL {
        $$ = Member::enumCase(takeText($1), takeInteger($4, @4));
    }
;

constructor_parameters:
    "(" ")" {
        $$ = new ParameterList();
    }
    | "(" constructor_fields ")" {
        $$ = $2;
    }
;

constructor_fields:
    constructor_field {
        $$ = new ParameterList({$1});
    }
    | constructor_fields "," constructor_field {
        $1->push_back($3);
        $$ = $1;
    }
;

constructor_field:
    IDENTIFIER result_type_opt {
        $$ = Parameter::name(takeText($1), $2);
    }
;

class_members:
    class_member {
        $$ = new MemberList({$1});
    }
    | inheritance {
        $$ = new MemberList({$1});
    }
    | class_members "$sep" class_member {
        $1->push_back($3);
        $$ = $1;
    }
;

inheritance:
    KW_INHERIT qualified_name constructor_call_open call_argument ")" {
        $$ = Member::inherit(Expression::call(Expression::id(takeText($2)), $4));
    }
;

class_member:
    binding_group {
        $$ = Member::bindings($1);
    }
    | member_definition
    | KW_DO body {
        $$ = Member::makeDo($2);
    }
    | KW_NEW access_opt constructor_parameters "=" constructor_body {
        $$ = Member::constructor($3, $5, $2);
    }
    | KW_ABSTRACT abstract_member_opt access_opt IDENTIFIER ":" type_expr {
        $$ = Member::abstract(takeText($4), $6, $3);
    }
;

abstract_member_opt:
    %empty
    | KW_MEMBER
;

constructor_body:
    body
    | body KW_THEN body {
        $$ = Expression::sequencePair($1, $3);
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
;

member_name:
    qualified_name
    | "_" "." IDENTIFIER {
        $$ = $3;
        $$->insert(0, "_.");
    }
;

member_definition:
    member_modifier member_name parameters_opt result_type_opt "=" body {
        $$ = Member::method(takeText($2), $3, $4, $6, $1);
    }
;

%%

void yyerror(const char* message)
{
    if (yychar == RESERVED_WORD && yylval.text && std::string(message).compare(0, 12, "syntax error") == 0) {
        const std::string reservedMessage = reservedWordMessage(*yylval.text);
        reportSyntaxError(reservedMessage.c_str(), yylloc);

        return;
    }
    reportSyntaxError(message, yylloc);
}
