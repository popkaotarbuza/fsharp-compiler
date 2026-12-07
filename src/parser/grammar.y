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
    bool validateAssignmentTarget(const Expression* target, const YYLTYPE& location);
    bool resolveInt32Minimum(IntLiteral& literal, const YYLTYPE& minus, const YYLTYPE& digits);
    bool resolveNegatedLiteral(Expression* operand, const YYLTYPE& minus, const YYLTYPE& digits);
    bool validateIntegerLiterals();
    std::string takeText(std::string* text);
    IntLiteral takeInteger(IntLiteral value, const YYLTYPE& location);
    void deleteSequence(SequenceList* sequence);

    bool finishProgram(DeclarationList* declarations) {
        if (lexerIsFailed() || hasSyntaxErrors || !validateIntegerLiterals()) {
            deleteNodeList(declarations);
            return false;
        }
        programRoot = Program::create(declarations);
        return true;
    }

    BindingGroup* makeLet(std::string* name, ParameterList* params, TypeNode* type,
                                 Expression* body, unsigned modifiers, unsigned groupFlags = 0) {
        auto* binding = Binding::create(takeText(name), params, type, body, modifiers);
        return BindingGroup::create(binding, groupFlags);
    }

    Expression* attachPostfix(Expression* base, Expression* postfix) {
        if (postfix->type == ExpressionType::Application) postfix->callee = base;
        else postfix->receiver = base;
        return postfix;
    }
}

%union {
    std::string* id;
    std::string* text;
    char character;

    IntLiteral integer;
    double floating;

    Expression* exprValue;
    TypeNode* typeValue;
    Declaration* declarationValue;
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
/* Токен отклоняется парсером; текст нужен для диагностики. */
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
%token DOUBLE_SEMICOLON ";;"
%token BAR "|" 

/* Без явной группировки else и elif относятся к ближайшему if. */
%precedence OPEN_BRANCHES
%precedence KW_ELSE KW_ELIF
%right "<-"
%left ","
%left "||"
%left "&&"
%left "=" "<>" "<" "<=" ">" ">="
%left "+" "-"
%left "*" "/"
%precedence UNARY

%type <declarationsValue> decl_list
%type <declarationValue> decl
%type <bindingGroupValue> let_decl
%type <parametersValue> param_list constructor_parameters constructor_fields
%type <parameterValue> parameter parameter_fields parameter_field
%type <typeValue> type_annot_opt type_expr tuple_type postfix_type
%type <typeDeclarationValue> type_decl
%type <membersValue> enum_cases class_members
%type <memberValue> enum_case class_member
%type <exprValue> body sequence_expr body_item if_tail
%type <exprValue> expr application_expr postfix_expr call_argument for_input
%type <exprValue> literal
%type <exprValue> new_expr postfix_suffix
%type <sequenceValue> sequence_prefix
%type <expressionsValue> array_items
%type <text> qualified_name member_name
%type <flags> binding_modifiers access_opt member_modifier

%destructor { delete $$; } <text>
%destructor { delete $$; } <id>
%destructor { delete $$; } <exprValue> <typeValue> <declarationValue> <parameterValue> <bindingGroupValue> <memberValue> <typeDeclarationValue>
%destructor { deleteNodeList($$); } <declarationsValue> <parametersValue> <expressionsValue> <membersValue>
%destructor { deleteSequence($$); } <sequenceValue>

%start program
%initial-action { resetParser(); }

%%

/* ----- программа ----- */

program:
    %empty {
        if (!finishProgram(new DeclarationList())) YYABORT;
    }
    | decl_list {
        if (!finishProgram($1)) YYABORT;
    }
    | decl_list ";;" {
        if (!finishProgram($1)) YYABORT;
    }
    ;

/* ----- объявления ----- */

decl_list:
    decl {
        $$ = new DeclarationList({$1});
    }
    | body {
        $$ = new DeclarationList({Declaration::expressionDecl($1)});
    }
    | decl_list decl {
        $1->push_back($2);
        $$ = $1;
    }
    | decl_list ";;" decl {
        $1->push_back($3);
        $$ = $1;
    }
    | decl_list ";;" body {
        $1->push_back(Declaration::expressionDecl($3));
        $$ = $1;
    }
    ;

decl:
    let_decl {
        $$ = $1;
    }
    | type_decl {
        $$ = $1;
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

let_decl:
    KW_LET binding_modifiers IDENTIFIER param_list type_annot_opt "=" body {
        $$ = makeLet($3, $4, $5, $7, $2);
    }
    | KW_LET KW_REC binding_modifiers IDENTIFIER param_list type_annot_opt "=" body {
        $$ = makeLet($4, $5, $6, $8, $3, Recursive);
    }
    ;

binding_modifiers:
    access_opt
    | KW_MUTABLE access_opt {
        $$ = $2 | Mutable;
    }
    ;

param_list:
    %empty {
        $$ = new ParameterList();
    }
    | param_list parameter {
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
    | open_paren ")" {
        $$ = Parameter::unit();
    }
    | open_paren parameter_fields ")" {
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
    IDENTIFIER type_annot_opt {
        $$ = Parameter::name(takeText($1), $2);
    }
    | "_" {
        $$ = Parameter::wildcard();
    }
    ;

type_annot_opt:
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
    | expr "<-" body {
        if (!validateAssignmentTarget($1, @1)) {
            delete $1;
            delete $3;
            YYERROR;
        }
        $$ = Expression::assign($1, $3);
    }
    | expr "," expr {
        $$ = Expression::tuple($1, $3);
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
    | "(" sequence_expr ")" {
        $$ = $2;
        $$->flags |= Parenthesized;
    }
    | "(" expr ":" type_expr ")" {
        $$ = Expression::annotation($2, $4);
    }
    | "[|" "|]" {
        $$ = Expression::array(new ExpressionList());
    }
    | "[|" array_items "|]" {
        $$ = Expression::array($2);
    }
    | "[|" array_items ";" "|]" {
        $$ = Expression::array($2);
    }
    | "begin" sequence_expr "end" {
        $$ = $2;
        $$->flags |= Parenthesized;
    }
    | KW_BASE "." IDENTIFIER {
        $$ = Expression::memberAccess(Expression::id("base"), takeText($3));
    }
    | postfix_expr postfix_suffix {
        $$ = attachPostfix($1, $2);
    }
    ;

/* Не начинаем аргумент без скобок с new: в классе это также начало члена. */
new_expr:
    KW_NEW qualified_name open_paren call_argument ")" {
        $$ = Expression::makeNew(takeText($2), $4);
    }
    | new_expr postfix_suffix {
        $$ = attachPostfix($1, $2);
    }
    ;

postfix_suffix:
    "adjacent (" call_argument ")" {
        $$ = Expression::call(nullptr, $2);
    }
    | "." IDENTIFIER {
        $$ = Expression::memberAccess(nullptr, takeText($2));
    }
    | "." "[" expr "]" {
        if ($3->type == ExpressionType::Tuple && !($3->flags & Parenthesized)) {
            delete $3;
            reportSyntaxError("An array index must have one component", @3);
            YYERROR;
        }
        $$ = Expression::index(nullptr, $3);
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

if_tail:
    %empty %prec OPEN_BRANCHES {
        $$ = nullptr;
    }
    | KW_ELSE body {
        $$ = $2;
    }
    | KW_ELIF expr KW_THEN body if_tail {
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

/* В одиночном теле in открывает область одного выражения, в блоке — остатка списка. */
body:
    body_item
    | let_decl KW_IN body {
        $$ = Expression::localBinding($1, $3);
    }
    ;

body_item:
    expr %prec "<-"
    | KW_DO body {
        $$ = Expression::makeDo($2);
    }
    | KW_IF expr KW_THEN body if_tail {
        $$ = Expression::makeIf($2, $4, $5);
    }
    | KW_WHILE expr KW_DO body "done" {
        $$ = Expression::makeWhile($2, $4);
    }
    | KW_FOR IDENTIFIER KW_IN for_input KW_DO body "done" {
        $$ = Expression::forEach(Pattern::id(takeText($2)), $4, $6);
    }
    ;

sequence_expr:
    body_item
    | body_item ";" { $$ = $1; }
    | sequence_prefix body_item {
        $$ = Expression::sequence($1, $2);
    }
    | sequence_prefix body_item ";" {
        $$ = Expression::sequence($1, $2);
    }
    ;

sequence_prefix:
    body_item ";" {
        $$ = new SequenceList({SequenceItem{$1, nullptr}});
    }
    | let_decl KW_IN {
        $$ = new SequenceList({SequenceItem{nullptr, $1}});
    }
    | sequence_prefix body_item ";" {
        $1->push_back(SequenceItem{$2, nullptr});
        $$ = $1;
    }
    | sequence_prefix let_decl KW_IN {
        $1->push_back(SequenceItem{nullptr, $2});
        $$ = $1;
    }
    ;

array_items:
    body {
        $$ = new ExpressionList({$1});
    }
    | array_items ";" body {
        $1->push_back($3);
        $$ = $1;
    }
    ;

open_paren:
    "("
    | "adjacent ("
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
    | postfix_type "[" "]" {
        $$ = TypeNode::array($1);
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
    open_paren ")" {
        $$ = new ParameterList();
    }
    | open_paren constructor_fields ")" {
        $$ = $2;
    }
    ;

constructor_fields:
    IDENTIFIER type_annot_opt {
        $$ = new ParameterList({Parameter::name(takeText($1), $2)});
    }
    | constructor_fields "," IDENTIFIER type_annot_opt {
        $1->push_back(Parameter::name(takeText($3), $4));
        $$ = $1;
    }
    ;

class_members:
    class_member {
        $$ = new MemberList({$1});
    }
    | KW_INHERIT qualified_name open_paren call_argument ")" {
        auto* baseCall = Expression::call(Expression::id(takeText($2)), $4);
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
    | member_modifier member_name param_list type_annot_opt "=" body {
        $$ = Member::method(takeText($2), $3, $4, $6, $1);
    }
    | KW_DO body {
        $$ = Member::makeDo($2);
    }
    | KW_NEW access_opt constructor_parameters "=" body {
        $$ = Member::constructor($3, $5, $2);
    }
    | KW_NEW access_opt constructor_parameters "=" body KW_THEN body {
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
