%define parse.error detailed
%define parse.lac full
%define parse.trace
%locations

%{
    #include "nodes.hpp"
    #include "grammar.tab.h"
    #include "../lexer/lexer.hpp"

    void yyerror(const char* message);
    void reportSyntaxError(const char* message, const YYLTYPE& location);

    void resetParser();
    bool finishProgram(DeclarationList* declarations);

    bool validateAssignmentTarget(const Expression* target, const YYLTYPE& location);
    Expression* makeArrayFromReversedItems(ExpressionList* items);

    bool resolveInt32Minimum(IntLiteral& literal, const YYLTYPE& minus, const YYLTYPE& digits);
    bool resolveNegatedLiteral(Expression* operand, const YYLTYPE& minus, const YYLTYPE& digits);
    std::string takeText(std::string* text);
    IntLiteral takeInteger(IntLiteral value, const YYLTYPE& location);

    BindingGroup* makeLet(std::string* name, ParameterList* params, TypeNode* type, Expression* body, unsigned modifiers, unsigned groupFlags);
    ParameterList* appendParameter(ParameterList* list, Parameter* parameter);
    void deleteSequence(SequenceList* sequence);
%}

%union {
    std::string* id;
    std::string* text;
    char character;

    IntLiteral integer;
    double floating;

    Expression* exprValue;
    TypeNode* typeValue;
    Parameter* parameterValue;
    BindingGroup* bindingGroupValue;
    Member* memberValue;
    TypeDeclaration* typeDeclarationValue;

    DeclarationList* declarationsValue;
    ParameterList* parametersValue;
    ExpressionList* expressionsValue;
    MemberList* membersValue;
    SequenceList* sequenceValue;

    unsigned flags;
}

%token KW_ABSTRACT KW_BASE KW_BEGIN "begin"
%token KW_CLASS "class"
%token KW_DEFAULT KW_DO KW_DONE "done"
%token KW_ELIF KW_ELSE KW_END "end"
%token KW_FOR KW_IF KW_IN KW_INHERIT
%token KW_LET KW_MEMBER KW_MUTABLE KW_NEW KW_OVERRIDE KW_PRIVATE
%token KW_PUBLIC KW_REC KW_THEN KW_TYPE KW_WHILE
%token BOOL_TRUE BOOL_FALSE 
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
%token OP_EQUAL_OR_EQUALS_SIGN "=" 
%token OP_NOT_EQUAL "<>"
%token OP_LT "<" 
%token OP_LE "<=" 
%token OP_GT ">" 
%token OP_GE ">="
%token OP_ASSIGN "<-" 
%token OP_BOOL_AND "&&" 
%token OP_BOOL_OR "||"
%token ARROW "->" 
%token DOT "." 
%token RANGE ".." 
%token COLON ":"
%token LPAREN "(" 
%token CALL_LPAREN "adjacent ("
%token RPAREN ")" 
%token LBRACKET "[" 
%token RBRACKET "]" 
%token ARRAY_START "[|" 
%token ARRAY_END "|]"
%token COMMA "," 
%token SEMICOLON ";" 
%token BAR "|" 

%right "<-"
%left "||"
%left "&&"
%left "=" "<>" "<" "<=" ">" ">="
%left "+" "-"
%right "->"
%left "*" "/"
%precedence UNARY
%precedence "["

%type <declarationsValue> decl_list
%type <bindingGroupValue> let_decl value_decl function_decl
%type <parametersValue> param_list nonempty_param_list constructor_parameters constructor_fields
%type <parameterValue> parameter parameter_field
%type <typeValue> type_annotation_opt type_expr
%type <typeDeclarationValue> type_decl
%type <membersValue> enum_cases class_members
%type <memberValue> enum_case class_member
%type <exprValue> block_item if_tail if_expr_branch
%type <exprValue> expr application_expr postfix_expr argument for_input
%type <exprValue> literal
%type <exprValue> new_expr
%type <sequenceValue> sequence_items sequence_prefix
%type <expressionsValue> array_items constructor_args argument_list nonempty_argument_list
%type <text> qualified_name member_name
%type <flags> access_opt member_modifier

%destructor { delete $$; } <text>
%destructor { delete $$; } <id>
%destructor { delete $$; } <exprValue> <typeValue> <parameterValue> <bindingGroupValue> <memberValue> <typeDeclarationValue>
%destructor { deleteNodeList($$); } <declarationsValue> <parametersValue> <expressionsValue> <membersValue>
%destructor { deleteSequence($$); } <sequenceValue>

%start program
%initial-action { resetParser(); }

%%

/* ----- программа ----- */

program:
    decl_list {
        if (!finishProgram($1)) YYABORT;
    }
    ;

/* ----- объявления ----- */

decl_list:
    %empty {
        $$ = new DeclarationList();
    }
    | decl_list let_decl {
        $1->push_back($2);
        $$ = $1;
    }
    | decl_list type_decl {
        $1->push_back($2);
        $$ = $1;
    }
    | decl_list KW_DO expr {
        $1->push_back(Declaration::expressionDecl(Expression::makeDo($3)));
        $$ = $1;
    }
    ;

let_decl:
    value_decl
    | function_decl
    ;

value_decl:
    KW_LET access_opt IDENTIFIER type_annotation_opt "=" expr {
        $$ = makeLet($3, new ParameterList(), $4, $6, $2, 0);
    }
    | KW_LET KW_MUTABLE access_opt IDENTIFIER type_annotation_opt "=" expr {
        $$ = makeLet($4, new ParameterList(), $5, $7, $3 | Mutable, 0);
    }
    ;

function_decl:
    KW_LET access_opt IDENTIFIER nonempty_param_list type_annotation_opt "=" expr {
        $$ = makeLet($3, $4, $5, $7, $2, 0);
    }
    | KW_LET KW_REC access_opt IDENTIFIER nonempty_param_list type_annotation_opt "=" expr {
        $$ = makeLet($4, $5, $6, $8, $3, Recursive);
    }
    ;

param_list:
    %empty {
        $$ = new ParameterList();
    }
    | nonempty_param_list
    ;

nonempty_param_list:
    parameter {
        $$ = new ParameterList({$1});
    }
    | nonempty_param_list parameter {
        $$ = appendParameter($1, $2);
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
    | "adjacent (" ")" {
        $$ = Parameter::unit();
    }
    | "(" parameter_field ")" {
        $$ = $2;
        $$->flags |= Parenthesized;
    }
    | "adjacent (" parameter_field ")" {
        $$ = $2;
        $$->flags |= Parenthesized;
    }
    ;

parameter_field:
    IDENTIFIER type_annotation_opt {
        $$ = Parameter::name(takeText($1), $2);
    }
    | "_" {
        $$ = Parameter::wildcard();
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

type_annotation_opt:
    %empty {
        $$ = nullptr;
    }
    | ":" type_expr {
        $$ = $2;
    }
    ;

/* ----- выражения ----- */

expr:
    application_expr
    | expr "<-" expr {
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
    | "-" expr %prec UNARY {
        $$ = resolveNegatedLiteral($2, @1, @2) ? $2 : Expression::unOp(UnaryOperation::Negate, $2);
    }
    | "+" expr %prec UNARY {
        $$ = Expression::unOp(UnaryOperation::Positive, $2);
    }
    | KW_IF expr KW_THEN if_expr_branch if_tail {
        $$ = Expression::makeIf($2, $4, $5);
    }
    | KW_WHILE expr KW_DO expr "done" {
        $$ = Expression::makeWhile($2, $4);
    }
    | KW_FOR IDENTIFIER KW_IN for_input KW_DO expr "done" {
        $$ = Expression::forEach(Pattern::id(takeText($2)), $4, $6);
    }
    ;

application_expr:
    postfix_expr
    | new_expr
    | application_expr postfix_expr {
        $$ = Expression::apply($1, $2);
    }
    ;

postfix_expr:
    IDENTIFIER {
        $$ = Expression::id(takeText($1));
    }
    | literal
    | "(" ")" {
        $$ = Expression::unit();
    }
    | "(" argument ")" {
        $$ = $2;
    }
    | "[|" array_items "|]" {
        $$ = makeArrayFromReversedItems($2);
    }
    | "begin" sequence_items "end" {
        $$ = Expression::sequence($2);
        $$->flags |= Parenthesized;
    }
    | KW_BASE "." IDENTIFIER {
        $$ = Expression::memberAccess(Expression::id("base"), takeText($3));
    }
    | postfix_expr "." IDENTIFIER {
        $$ = Expression::memberAccess($1, takeText($3));
    }
    | postfix_expr "adjacent (" argument_list ")" {
        $$ = Expression::call($1, $3);
    }
    | postfix_expr "." "[" expr "]" {
        $$ = Expression::index($1, $4);
    }
    ;

new_expr:
    KW_NEW qualified_name constructor_args {
        $$ = Expression::makeNew(takeText($2), $3);
    }
    | new_expr "." IDENTIFIER {
        $$ = Expression::memberAccess($1, takeText($3));
    }
    | new_expr "adjacent (" argument_list ")" {
        $$ = Expression::call($1, $3);
    }
    | new_expr "." "[" expr "]" {
        $$ = Expression::index($1, $4);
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

literal:
    INT_LITERAL {
        $$ = Expression::intVal(takeInteger($1, @1));
    }
    | FLOAT64_LITERAL {
        $$ = Expression::floatVal($1);
    }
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

/* ----- сложные выражения ----- */

if_expr_branch:
    expr
    | let_decl KW_IN if_expr_branch {
        $$ = Expression::localBinding($1, $3);
    }
    ;

/* При конфликте Bison выбирает сдвиг: else и elif относятся к ближайшему if. */
if_tail:
    %empty {
        $$ = nullptr;
    }
    | KW_ELSE if_expr_branch {
        $$ = $2;
    }
    | KW_ELIF expr KW_THEN if_expr_branch if_tail {
        $$ = Expression::makeIf($2, $4, $5);
    }
    ;

for_input:
    expr
    | expr ".." expr {
        $$ = Expression::range($1, $3);
    }
    ;

/* ----- последовательности ----- */

block_item:
    expr
    | KW_DO expr {
        $$ = Expression::makeDo($2);
    }
    ;

sequence_items:
    block_item {
        $$ = new SequenceList({SequenceItem{$1, nullptr}});
    }
    | block_item ";" {
        $$ = new SequenceList({SequenceItem{$1, nullptr}});
    }
    | sequence_prefix block_item {
        $1->push_back(SequenceItem{$2, nullptr});
        $$ = $1;
    }
    | sequence_prefix block_item ";" {
        $1->push_back(SequenceItem{$2, nullptr});
        $$ = $1;
    }
    ;

sequence_prefix:
    block_item ";" {
        $$ = new SequenceList({SequenceItem{$1, nullptr}});
    }
    | let_decl KW_IN {
        $$ = new SequenceList({SequenceItem{nullptr, $1}});
    }
    | sequence_prefix block_item ";" {
        $1->push_back(SequenceItem{$2, nullptr});
        $$ = $1;
    }
    | sequence_prefix let_decl KW_IN {
        $1->push_back(SequenceItem{nullptr, $2});
        $$ = $1;
    }
    ;

array_items:
    %empty {
        $$ = new ExpressionList();
    }
    | expr {
        $$ = new ExpressionList({$1});
    }
    | expr ";" array_items {
        $3->push_back($1);
        $$ = $3;
    }
    ;

constructor_args:
    "(" argument_list ")" { $$ = $2; }
    | "adjacent (" argument_list ")" { $$ = $2; }
    ;

argument_list:
    %empty {
        $$ = new ExpressionList({Expression::unit()});
    }
    | nonempty_argument_list
    ;

nonempty_argument_list:
    argument {
        $$ = new ExpressionList({$1});
    }
    | nonempty_argument_list "," argument {
        $1->push_back($3);
        $$ = $1;
    }
    ;

argument:
    sequence_items {
        $$ = Expression::sequence($1);
        $$->flags |= Parenthesized;
    }
    | expr ":" type_expr {
        $$ = Expression::annotation($1, $3);
    }
    ;

/* ----- типы ----- */

type_expr:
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
    | type_expr "[" "]" {
        $$ = TypeNode::array($1);
    }
    | type_expr "->" type_expr {
        $$ = TypeNode::function($1, $3);
    }
    ;

/* ----- определения типов и члены классов ----- */

type_decl:
    KW_TYPE access_opt IDENTIFIER constructor_parameters "=" "class" class_members "end" {
        $$ = TypeDeclaration::create(takeText($3), $4, TypeNode::makeClass($7), $2);
    }
    | KW_TYPE access_opt IDENTIFIER "=" "class" class_members "end" {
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
    | "adjacent (" ")" {
        $$ = new ParameterList();
    }
    | "(" constructor_fields ")" { $$ = $2; }
    | "adjacent (" constructor_fields ")" { $$ = $2; }
    ;

constructor_fields:
    IDENTIFIER type_annotation_opt {
        $$ = new ParameterList({Parameter::name(takeText($1), $2)});
    }
    | constructor_fields "," IDENTIFIER type_annotation_opt {
        $1->push_back(Parameter::name(takeText($3), $4));
        $$ = $1;
    }
    ;

class_members:
    class_member {
        $$ = new MemberList({$1});
    }
    | KW_INHERIT qualified_name constructor_args {
        Expression* baseCall = Expression::call(Expression::id(takeText($2)), $3);
        $$ = new MemberList({Member::inherit(baseCall)});
    }
    | class_members class_member {
        $1->push_back($2);
        $$ = $1;
    }
    ;

class_member:
    let_decl {
        $$ = Member::bindings($1);
    }
    | member_modifier member_name param_list type_annotation_opt "=" expr {
        $$ = Member::method(takeText($2), $3, $4, $6, $1);
    }
    | KW_DO expr {
        $$ = Member::makeDo($2);
    }
    | KW_NEW access_opt constructor_parameters "=" expr {
        $$ = Member::constructor($3, $5, $2);
    }
    | KW_NEW access_opt constructor_parameters "=" expr KW_THEN expr {
        $$ = Member::constructor($3, Expression::sequencePair($5, $7), $2);
    }
    | KW_ABSTRACT access_opt IDENTIFIER ":" type_expr {
        $$ = Member::abstract(takeText($3), $5, $2);
    }
    | KW_ABSTRACT KW_MEMBER access_opt IDENTIFIER ":" type_expr {
        $$ = Member::abstract(takeText($4), $6, $3);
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
