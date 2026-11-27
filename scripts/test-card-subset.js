const assert = require('node:assert/strict');
const fs = require('node:fs');
const os = require('node:os');
const path = require('node:path');
const {spawnSync} = require('node:child_process');

const parser = path.resolve(process.env.FSHARP_PARSER || path.join(__dirname, '../src/x64/Debug/parser.exe'));
const lexer = path.resolve(process.env.FSHARP_LEXER || path.join(__dirname, '../src/x64/Debug/lexer.exe'));
const directory = fs.mkdtempSync(path.join(os.tmpdir(), 'fsharp-card-'));
let checks = 0;

function run(executable, args) {
    const result = spawnSync(executable, args, {encoding: 'utf8', timeout: 10000});
    assert.ifError(result.error);
    assert.notEqual(result.status, null, result.stderr);
    return result;
}

function source(text) {
    const file = path.join(directory, 'example.fsx');
    fs.writeFileSync(file, text, 'utf8');
    return file;
}

function lexerTokens(result) {
    assert.equal(result.status, 0, result.stderr);
    return result.stdout.trimEnd().split(/\r?\n/).map(line => {
        const match = /^\d+:\d+-\d+:\d+ (?:virtual|raw) (.*)$/.exec(line);
        assert(match, `Missing coordinates: ${line}`);
        return match[1];
    });
}

function accept(text, expected) {
    const result = run(parser, [source(text), '--xml']);
    assert.equal(result.status, 0, result.stderr);
    for (const value of expected) assert(result.stdout.includes(value), value);
    ++checks;
}

function reject(text, diagnostic) {
    const result = run(parser, [source(text), '--xml']);
    assert.equal(result.status, 1, text);
    assert.equal(result.stdout, '', 'an invalid file must not publish an AST');
    assert.match(result.stderr, diagnostic);
    ++checks;
}

function rejectLexically(text, diagnostic) {
    const file = source(text);
    const expected = `LexicalError: ${diagnostic}\n`;
    const scanned = run(lexer, [file]);
    assert.equal(scanned.status, 1, text);
    assert.equal(scanned.stderr.replace(/\r\n/g, '\n'), expected, text);
    const parsed = run(parser, [file, '--xml']);
    assert.equal(parsed.status, 1, text);
    assert.equal(parsed.stdout, '', 'an invalid file must not publish an AST');
    assert.equal(parsed.stderr.replace(/\r\n/g, '\n'), expected, text);
    ++checks;
    return scanned;
}

function ast(text) {
    const result = run(parser, [source(text), '--xml']);
    assert.equal(result.status, 0, result.stderr);
    const root = {children: []};
    const stack = [root];
    for (const line of result.stdout.split(/\r?\n/)) {
        if (line.startsWith('<node ')) {
            const attrs = Object.fromEntries([...line.matchAll(/(\w+)="([^"]*)"/g)].map(([, key, value]) => [key, value]));
            const node = {...attrs, children: []};
            stack.at(-1).children.push(node);
            stack.push(node);
        } else if (line === '</node>') {
            assert(stack.length > 1);
            stack.pop();
        }
    }
    assert.equal(stack.length, 1);
    assert.equal(root.children.length, 1);
    ++checks;
    return root.children[0];
}

function child(node, role) {
    const children = node.children.filter(item => item.role === role);
    assert.equal(children.length, 1, `${node.kind}: ${role}`);
    return children[0];
}

try {
    for (const [text, expected] of [
        ['let x = 1', [
            '1:1-1:4 raw KW_LET: let',
            '1:5-1:6 raw IDENTIFIER: x',
            '1:7-1:8 raw OP_EQUAL_OR_EQUALS_SIGN',
            '1:9-1:9 virtual $begin',
            '1:9-1:10 raw INT_LITERAL: 1',
            '1:10-1:10 virtual $end'
        ]],
        ['x', ['1:1-1:2 raw IDENTIFIER: x']],
        ['', []]
    ]) {
        const result = run(lexer, [source(text)]);
        assert.equal(result.status, 0, result.stderr);
        assert.equal(result.stderr, '');
        assert.equal(result.stdout.replace(/\r\n/g, '\n'),
            [...expected, ''].join('\n'), `lexer output for ${JSON.stringify(text)}`);
        ++checks;
    }

    const unexpected = run(lexer, [source('\n@')]);
    assert.equal(unexpected.status, 1);
    assert.equal(unexpected.stdout, '');
    assert.equal(unexpected.stderr.replace(/\r\n/g, '\n'),
        "LexicalError: Unexpected character '@' at line 2, column 1\n");
    ++checks;

    const usage = run(parser, []);
    assert.equal(usage.status, 2);
    assert.equal(usage.stdout, '');
    assert.match(usage.stderr, /^Usage:/);
    ++checks;

    for (const [text, diagnostic] of [
        ['(* unclosed comment', /'\*\)' expected/],
        ['0b102', /invalid numeric literal: 0b102/]
    ]) {
        const invalid = run(lexer, [source(text)]);
        assert.equal(invalid.status, 1, text);
        assert.match(invalid.stderr, diagnostic);
        ++checks;
    }

    for (const [literal, kind] of [["'a'B", 'character literal'], ['"a"B', 'string'], ["'\\n'B", 'character literal']]) {
        const scanned = rejectLexically(`let x = ${literal}`,
            `byte ${kind} is not allowed in the F# subset at line 1, column 9`);
        assert.doesNotMatch(scanned.stdout, /\b(?:CHAR_LITERAL|STRING_LITERAL|IDENTIFIER: B)\b/);
    }

    const fixture = path.join(__dirname, '../tests/parser/card-subset.fsx');
    const card = run(parser, [fixture, '--xml']);
    assert.equal(card.status, 0, card.stderr);
    for (const kind of [
        'Assignment', 'Array', 'Index', 'If', 'Match', 'ForEach', 'ForRange',
        'While', 'Lambda', 'Function', 'ClassType', 'Constructor', 'AbstractMember', 'Inherit',
        'ResourceBinding', 'EnumType', 'ExceptionDeclaration', 'TryWith', 'TryFinally'
    ]) assert(card.stdout.includes(`kind="${kind}"`), kind);
    assert(card.stdout.includes('kind="MemberAccess" value="ToString"'));
    ++checks;

    // Оба формата выводят списки напрямую, без промежуточных узлов
    const flatSource = source('let f x y = (printfn "start"; printfn "end"; [|x; y; x + y * 2|])');
    const dot = run(parser, [flatSource, '--dot']);
    assert.equal(dot.status, 0, dot.stderr);
    const nodes = new Map();
    const edges = [];
    for (const line of dot.stdout.split(/\r?\n/)) {
        const vertex = /^  (n\d+) \[label="(.*)"\];$/.exec(line);
        const edge = /^  (n\d+) -> (n\d+) \[label="(.+)"\];$/.exec(line);
        if (vertex) {
            assert(!nodes.has(vertex[1]), `duplicate vertex: ${vertex[1]}`);
            nodes.set(vertex[1], vertex[2]);
        } else if (line.includes(' -> ')) {
            assert(edge, `edge without a role: ${line}`);
            edges.push({from: edge[1], to: edge[2], role: edge[3]});
        }
    }
    assert.equal(edges.length, nodes.size - 1);
    assert(edges.every(edge => nodes.has(edge.from) && nodes.has(edge.to)));
    for (const kind of ['Declarations', 'Parameters', 'Elements', 'null'])
        assert(![...nodes.values()].includes(kind), `artificial node: ${kind}`);
    function roles(kind) {
        const [id] = [...nodes].find(([, label]) => label === kind);
        return edges.filter(edge => edge.from === id).map(edge => edge.role);
    }
    assert.deepEqual(roles('Sequence'), ['statement[1]', 'statement[2]', 'statement[3]']);
    assert.deepEqual(roles('Array'), ['element[1]', 'element[2]', 'element[3]']);
    assert.deepEqual(roles('Binding\\nf'), ['parameter[1]', 'parameter[2]', 'body']);
    assert.deepEqual(roles('Binary\\n+'), ['left', 'right']);
    const [addition] = [...nodes].find(([, label]) => label === 'Binary\\n+');
    const product = edges.find(edge => edge.from === addition && edge.role === 'right');
    assert.equal(nodes.get(product.to), 'Binary\\n*', 'multiplication must bind before addition');
    assert(roles('Apply').includes('argument[1]'));

    const flatXml = run(parser, [flatSource, '--xml']);
    assert.equal(flatXml.status, 0, flatXml.stderr);
    for (const role of ['statement[1]', 'statement[2]', 'statement[3]', 'element[3]', 'parameter[2]', 'argument[1]'])
        assert(flatXml.stdout.includes(`role="${role}"`), role);
    assert.doesNotMatch(flatXml.stdout, /<null\b|kind="(?:Declarations|Parameters|Elements)"/);
    assert.equal([...flatXml.stdout.matchAll(/kind="Sequence"/g)].length, 1);
    ++checks;

    for (const [header, hasConstructor] of [['type C =', false], ['type C() =', true]]) {
        const file = source(`${header}\n    member _.Value = 1`);
        for (const [format, marker] of [['--dot', 'primaryConstructor: ()'], ['--xml', 'primaryConstructor="()"']]) {
            const result = run(parser, [file, format]);
            assert.equal(result.status, 0, result.stderr);
            assert.equal(result.stdout.includes(marker), hasConstructor, header);
        }
        ++checks;
    }

    for (const header of ['A = 0 | B = -1', '| A = 0 | B = -1', '\n    A = 0\n    | B = -1']) {
        const program = ast(`type E = ${header}\nlet after = 0`);
        const declaration = child(program, 'declaration[1]');
        assert.equal(declaration.primaryConstructor, undefined);
        const definition = child(declaration, 'definition');
        assert.equal(definition.kind, 'EnumType');
        assert.deepEqual(definition.children.map(node => [node.kind, node.value]), [['EnumCase', 'A'], ['EnumCase', 'B']]);
        assert.equal(child(child(program, 'declaration[2]'), 'binding[1]').value, 'after');
    }
    for (const text of ['type E(x) = | A = 0', 'type E() = A = 0', 'type E = A = 0 B = 1'])
        reject(text, /SyntaxError:/);

    function functionBody(text) {
        return child(child(child(ast(text), 'declaration[1]'), 'binding[1]'), 'body');
    }

    const chain = functionBody('let f a =\n    if a then\n        1\n      elif a then 2\n    else 3');
    assert.equal(chain.kind, 'If');
    assert.equal(child(chain, 'then').value, 'int:1');
    const elif = child(chain, 'else');
    assert.equal(elif.kind, 'If');
    assert.equal(child(elif, 'then').value, 'int:2');
    assert.equal(child(elif, 'else').value, 'int:3');
    const nestedIf = functionBody('let f a b =\n    if a then\n        if b then 1\n        else 2\n    else 3');
    assert.equal(child(child(nestedIf, 'then'), 'else').value, 'int:2');
    assert.equal(child(nestedIf, 'else').value, 'int:3');
    const outer = functionBody('let f a b =\n    if a then\n        if b then ()\n    else ()');
    assert(!child(outer, 'then').children.some(node => node.role === 'else'));
    assert.equal(child(outer, 'else').kind, 'Unit');
    reject('let f a =\n    if a then\n    1\n    else 2', /LexicalError: layout: body must be indented/);

    for (const text of ['let x = 1 in x', 'let x =\n    1\nin\n    x']) {
        const program = ast(`${text}\nlet after = 2`);
        const declaration = child(program, 'declaration[1]');
        assert.equal(declaration.kind, 'ExpressionDeclaration');
        const local = child(declaration, 'body');
        assert.equal(local.kind, 'LocalBinding');
        assert.equal(child(child(local, 'binding'), 'binding[1]').value, 'x');
        assert.equal(child(local, 'body').value, 'x');
        assert.equal(child(child(program, 'declaration[2]'), 'binding[1]').value, 'after');
    }
    for (const text of ['let f () = let x = 1 in x', 'let f () =\n    let x =\n        1\n    in\n        x']) {
        const local = functionBody(text);
        assert.equal(local.kind, 'LocalBinding');
        assert.equal(child(child(local, 'binding'), 'binding[1]').value, 'x');
        assert.equal(child(local, 'body').value, 'x');
    }
    const twoBindings = ast('let x = 1\nlet y = 2');
    assert.deepEqual(twoBindings.children.map(node => node.kind), ['BindingGroup', 'BindingGroup']);
    reject('let x = 1 in', /(?:Lexical|Syntax)Error:/);

    const loop = child(child(ast('for i in 1..3 do ()'), 'declaration[1]'), 'body');
    assert.equal(loop.kind, 'ForEach');
    assert.equal(loop.value, 'i');
    const range = child(loop, 'source');
    assert.equal(range.kind, 'Range');
    assert.deepEqual(range.children.map(node => [node.role, node.kind, node.value]),
        [['start', 'Literal', 'int:1'], ['finish', 'Literal', 'int:3']]);
    assert.equal(child(loop, 'body').kind, 'Unit');
    for (const text of ['let r = 1..3', 'let a = [|1..3|]', 'let x = a.[0..1]', 'for i in 1..2..9 do ()'])
        reject(text, /SyntaxError:/);
    accept('for x in [|1; 2|] do ()\nlet x = a.[0]', [
        'role="source" kind="Array"', 'role="index" kind="Literal" value="int:0"'
    ]);
    accept('let reader = new System.IO.StringReader("x")', [
        'kind="New" value="System.IO.StringReader"', 'role="argument[1]" kind="Literal" value="string:x"'
    ]);
    accept('let control = "\x01"\nlet text = "\\\\x01"', [
        'kind="Literal" value="737472696e673a01" flags="0" valueEncoding="hex"',
        'kind="Literal" value="string:\\x01" flags="0">'
    ]);

    const reserved = [
        'as', 'assert', 'begin', 'class', 'delegate', 'done', 'downcast', 'end', 'extern', 'fixed',
        'global', 'inline', 'interface', 'internal', 'lazy', 'module', 'namespace', 'null', 'of',
        'open', 'or', 'return', 'return!', 'static', 'struct', 'upcast', 'use!', 'val', 'void', 'yield', 'yield!'
    ];
    for (const word of reserved) {
        const file = source(`let ${word} = 1`);
        const raw = run(lexer, [file]);
        assert(lexerTokens(raw).includes(`RESERVED_WORD: ${word}`), word);
        const result = run(parser, [file, '--xml']);
        assert.equal(result.status, 1, word);
        assert.equal(result.stdout, '');
        assert(result.stderr.includes(`reserved word '${word}' is not allowed in the F# subset at line 1, column 5`),
            result.stderr);
        ++checks;
    }

    reject('extern int NativeLog(int code)', /reserved word 'extern'.*line 1, column 1/);
    reject('let x = extern', /reserved word 'extern'.*line 1, column 9/);
    reject('let x =\nextern', /reserved word 'extern'.*line 2, column 1/);
    reject('let s = $"{extern}"', /reserved word 'extern'.*line 1, column 12/);
    for (const [text, diagnostic] of [
        ['let x =\nextern', "reserved word 'extern' is not allowed in the F# subset at line 2, column 1"],
        ['let x =\n    "abc', 'unterminated string literal at line 2, column 5'],
        ['let x = @', "Unexpected character '@' at line 1, column 9"],
        ['(* unfinished', "'*)' expected at line 1, column 14"],
        ['let broken =\n    1 + )\nlet later = 2\n\n\n', 'layout: mismatched closing delimiter at line 2, column 9'],
        ['let ok = 1\r\nlet broken = "first\r\nsecond\\q"', 'invalid escape sequence: \\q at line 3, column 7'],
        ['let ok = 1\r\nlet broken = "first\r\nsecond', 'unterminated string literal at line 2, column 14'],
    ]) rejectLexically(text, diagnostic);

    const locationFailures = [
        ['let bad = "s\nmore', 'unterminated string literal at line 2, column 11'],
        ["let bad = 'a", 'unterminated character literal at line 2, column 11'],
        ["let bad = 'a\n", 'invalid or unterminated character literal at line 2, column 11'],
        ['(* open\nbody', "'*)' expected at line 3, column 5"],
        ['let bad = $"a{1 +', 'unterminated interpolation expression at line 2, column 11'],
        ['let bad = $"a\nmore', 'unterminated string literal at line 2, column 11'],
        ['let bad = "a\nb\\q"', 'invalid escape sequence: \\q at line 3, column 2']
    ];
    for (const newline of ['\n', '\r\n']) {
        for (const [body, diagnostic] of locationFailures) {
            const text = `let ok = 1\n${body}`.replace(/\n/g, newline);
            rejectLexically(text, diagnostic);
        }
    }
    accept('let select externalValue = externalValue\nlet text = "open" (* extern *)', [
        'kind="Binding" value="select"', 'value="externalValue"', 'value="string:open"'
    ]);
    accept('let text = $"A={{ {1 + 2} }}"', ['value="string:A={ "', 'value="string: }"',
        'kind="MemberAccess" value="ToString"', 'kind="Binary" value="+"']);
    const interpSource = source('let s = $"a={1 + 2}b"');
    const standalone = run(lexer, [interpSource]);
    const expectedInterpolation = [
        'LPAREN', 'STRING_LITERAL: a=', 'OP_PLUS', 'LPAREN', 'INT_LITERAL: 1',
        'OP_PLUS', 'INT_LITERAL: 2', 'RPAREN', 'DOT', 'IDENTIFIER: ToString',
        '$app', 'LPAREN', 'RPAREN', 'OP_PLUS', 'STRING_LITERAL: b', 'RPAREN'
    ];
    assert.deepEqual(lexerTokens(standalone), [
        'KW_LET: let', 'IDENTIFIER: s', 'OP_EQUAL_OR_EQUALS_SIGN',
        '$begin', ...expectedInterpolation, '$end'
    ]);
    assert.match(standalone.stdout, /^1:9-1:9 virtual \$begin\r?$/m);
    assert.match(standalone.stdout, /^1:14-1:15 raw INT_LITERAL: 1\r?$/m);
    const removedMode = run(parser, [interpSource, '--tokens']);
    assert.equal(removedMode.status, 2);
    assert.equal(removedMode.stdout, '');
    ++checks;
    accept('let s = $""\nlet a = $"{1}{2}"\nlet b = $"{(1,3)}".Length\nlet c = $"{if true then 1 else 2}"', [
        'value="string:"', 'kind="Tuple"', 'role="body" kind="MemberAccess" value="Length"',
        'role="receiver" kind="If"', 'kind="MemberAccess" value="ToString"'
    ]);
    const nested = run(lexer, [source('$"outer={$"inner={2}"}!"')]);
    assert.deepEqual(lexerTokens(nested), [
        'LPAREN', 'STRING_LITERAL: outer=', 'OP_PLUS', 'LPAREN',
        'LPAREN', 'STRING_LITERAL: inner=', 'OP_PLUS', 'LPAREN', 'INT_LITERAL: 2',
        'RPAREN', 'DOT', 'IDENTIFIER: ToString', '$app', 'LPAREN', 'RPAREN', 'RPAREN',
        'RPAREN', 'DOT', 'IDENTIFIER: ToString', '$app', 'LPAREN', 'RPAREN',
        'OP_PLUS', 'STRING_LITERAL: !', 'RPAREN'
    ]);
    ++checks;
    accept('let s = $"{1,3}"', ['role="receiver" kind="Tuple"']);
    accept('let s = $"{x:int}"', ['role="receiver" kind="TypeAnnotation"', 'kind="TypeName" value="int"']);
    reject('let s = $"{}"', /empty interpolation expression/);
    reject('let s = $"{ (* comment *) }"', /empty interpolation expression/);
    reject('let s = $"{1+}"', /unexpected \).*column 14/);
    function checkBindingTokens(expression, expected) {
        const text = `let result = ${expression}`;
        assert.deepEqual(lexerTokens(run(lexer, [source(text)])), [
            'KW_LET: let', 'IDENTIFIER: result', 'OP_EQUAL_OR_EQUALS_SIGN',
            '$begin', ...expected, '$end'
        ], text);
    }

    for (const [expression, name, sign] of [
        ['x-1', 'x', 'OP_MINUS'], ['f -1', 'f', 'ARG_MINUS'],
        ['f - 1', 'f', 'OP_MINUS'], ['f-1', 'f', 'OP_MINUS']
    ]) {
        checkBindingTokens(expression, [`IDENTIFIER: ${name}`, sign, 'INT_LITERAL: 1']);
        const body = functionBody(`let result = ${expression}`);
        if (sign === 'ARG_MINUS') {
            assert.equal(body.kind, 'Apply');
            assert.equal(child(body, 'function').value, name);
            const argument = child(body, 'argument[1]');
            assert.equal(argument.kind, 'Unary');
            assert.equal(argument.value, '-');
            assert.equal(child(argument, 'operand').value, 'int:1');
        } else {
            assert.equal(body.kind, 'Binary');
            assert.equal(body.value, '-');
            assert.equal(child(body, 'left').value, name);
            assert.equal(child(body, 'right').value, 'int:1');
        }
    }

    for (const spelling of ['-2147483648', '-2147483648l', '-2_147_483_648l']) {
        checkBindingTokens(spelling, ['OP_MINUS', 'INT_LITERAL: 2147483648']);
        const literal = functionBody(`let result = ${spelling}`);
        assert.equal(literal.kind, 'Literal');
        assert.equal(literal.value, 'int:-2147483648');
        assert.equal(literal.flags, '0');
    }
    checkBindingTokens('f -2147483648', ['IDENTIFIER: f', 'ARG_MINUS', 'INT_LITERAL: 2147483648']);
    const minimumCall = functionBody('let result = f -2147483648');
    assert.equal(minimumCall.kind, 'Apply');
    assert.equal(child(minimumCall, 'function').value, 'f');
    const minimumArgument = child(minimumCall, 'argument[1]');
    assert.equal(minimumArgument.kind, 'Literal');
    assert.equal(minimumArgument.value, 'int:-2147483648');
    assert.equal(minimumArgument.flags, '0');

    const minimumProduct = functionBody('let result = -2147483648 * 2');
    assert.equal(minimumProduct.kind, 'Binary');
    assert.equal(minimumProduct.value, '*');
    assert.equal(child(minimumProduct, 'left').value, 'int:-2147483648');
    assert.equal(child(minimumProduct, 'right').value, 'int:2');
    accept('let a = [|if true then 1 else 2; 3;|]\nlet r = new System.IO.StringReader(if true then "x" else "y")', [
        'role="element[1]" kind="If"', 'role="element[2]" kind="Literal" value="int:3"',
        'role="argument[1]" kind="If"'
    ]);
    accept('let a = [|\n    10; 20\n    30;\n|]', [
        'role="element[1]" kind="Literal" value="int:10"',
        'role="element[2]" kind="Literal" value="int:20"',
        'role="element[3]" kind="Literal" value="int:30"'
    ]);
    accept('let f () =\n    let mutable x = 0\n    x <- if true then 1 else 2\n    x', [
        'kind="Assignment"', 'role="value" kind="If"'
    ]);
    accept('let f x = match x with _ -> 0\nlet g = function _ -> 1\nlet h () = try failwith "bad" with _ -> 2', [
        'kind="Match"', 'kind="Function"', 'kind="TryWith"'
    ]);
    const barless = run(lexer, [source('let f x = match x with _ -> 0')]);
    const barlessTokens = lexerTokens(barless);
    assert.equal(barlessTokens[barlessTokens.indexOf('KW_WITH: with') + 1], 'BAR');
    assert.equal(barlessTokens.at(-1), '$end');
    ++checks;
    const indented = run(lexer, [source('let x = 1\nlet y =\n    x')]);
    assert.deepEqual(lexerTokens(indented).filter(token => token.startsWith('$')),
        ['$begin', '$end', '$sep', '$begin', '$end']);
    const badIndent = run(lexer, [source('let x =\n1')]);
    assert.equal(badIndent.status, 1);
    assert.match(badIndent.stderr, /layout: body must be indented at line 2, column 1/);
    ++checks;
    accept('let f () =\n    printfn "a"\n    let x = 1 in x\nlet g () = use x = new System.IO.StringReader("x") in x.ReadLine()', [
        'kind="LocalBinding"', 'kind="ResourceBinding"', 'value="ReadLine"'
    ]);
    accept('let c = \'\\n\'\nlet s = "a\\tb"\nlet t = $"a\\r={1}"', [
        'value="char:&#xA;"', 'value="string:a&#x9;b"', 'value="string:a&#xD;="'
    ]);
    rejectLexically("let c = '\\u0041'", 'invalid or unterminated character literal at line 1, column 9');
    rejectLexically('let s = "\\u0041"', 'invalid escape sequence: \\u at line 1, column 10');
    rejectLexically('let s = $"\\u0041={1}"', 'invalid escape sequence: \\u at line 1, column 11');
    for (const [text, line, column] of [
        ['\uFEFFlet x = 1', 1, 1],
        ['// Привет', 1, 4],
        ['(* é *)', 1, 4],
        ['(* "é" *)', 1, 5],
        ['let имя = 1', 1, 5],
        ["let c = 'é'", 1, 10],
        ['let s = "é"', 1, 10],
        ['let s = $"é={1}"', 1, 11],
        ['let s = $"{é}"', 1, 12],
        [Buffer.from([0x2f, 0x2f, 0x20, 0xff]), 1, 4],
        ['let ok = 1\n// Привет', 2, 4],
        ['let ok = 1\r\n// Привет', 2, 4],
        ['let s = "first\r\nsecondé"', 2, 7]
    ]) rejectLexically(text, `non-ASCII byte is not allowed at line ${line}, column ${column}`);
    for (const [text, column] of [['let x = \t1', 9], ['let x = $"{1\t+ 2}"', 13]]) {
        rejectLexically(text, `tab character is not permitted outside strings and comments at line 1, column ${column}`);
    }
    for (const literal of ['1e309', '1e-400']) {
        rejectLexically(`let x = ${literal}`, `floating-point value out of range: ${literal} at line 1, column 9`);
    }
    checkBindingTokens('2147483648', ['INT_LITERAL: 2147483648']);
    checkBindingTokens('- 2147483648', ['OP_MINUS', 'INT_LITERAL: 2147483648']);
    checkBindingTokens('x-2147483648', ['IDENTIFIER: x', 'OP_MINUS', 'INT_LITERAL: 2147483648']);
    for (const [text, column] of [
        ['let x = 2147483648', 9],
        ['let x = 2147483648l', 9],
        ['let x = +2147483648', 10],
        ['let x = - 2147483648', 11],
        ['let x = -(2147483648)', 11],
        ['let x = x-2147483648', 11],
        ['let x = (2147483648, 2147483648)', 10],
        ['let x = 2147483648\nlet y = -2147483648', 9],
        ['type E = Bad = 2147483648', 16],
        ['type E = Bad = +2147483648', 17]
    ]) reject(text, new RegExp(`^SyntaxError: integer literal is outside the int32 range at line 1, column ${column}\\r?\\n$`));
    reject('let x = -2147483648\nlet y = 2147483648\nlet z = 2147483648',
        /^SyntaxError: integer literal is outside the int32 range at line 2, column 9\r?\n$/);
    rejectLexically('let x = -2147483649', 'integer literal is outside the int32 range at line 1, column 10');
    reject('let f a = a.[1,2]', /index must have one component/);
    reject('type T() =\n    inherit System.Object()\n    inherit System.Object()', /unexpected KW_INHERIT/);
    reject('type T() =\n    inherit 123', /unexpected INT_LITERAL/);
    reject('let public private mutable mutable x = 1', /unexpected KW_PRIVATE/);
    const members = child(child(ast('type T() =\n    let mutable n = 0\n    member _.P = n\n' +
        '    member _.GetValue() = n\n    member private _.SetValue(v: int) = n <- v'), 'declaration[1]'), 'definition');
    const property = child(members, 'member[2]');
    assert.equal(property.kind, 'Member');
    assert(property.value.endsWith('.P'));
    assert.deepEqual(property.children.map(node => node.role), ['body']);
    const getter = child(members, 'member[3]');
    assert.equal(child(getter, 'parameter[1]').kind, 'PatternUnit');
    assert.equal(child(getter, 'body').value, 'n');
    const setter = child(members, 'member[4]');
    assert.equal(setter.flags, '4');
    assert.equal(child(setter, 'parameter[1]').value, 'v');
    assert.equal(child(setter, 'body').kind, 'Assignment');
    reject('type T() =\n    member _.P with get () = 0', /SyntaxError:.*KW_WITH/);
    reject('type T =\n    abstract member P: int with get, set', /SyntaxError:.*KW_WITH/);
    for (const [text, targetKind, valueKind] of [
        ['x <- 1', 'Name', 'Literal'],
        ['a.[0] <- 1', 'Index', 'Literal'],
        ['f().P <- 1', 'MemberAccess', 'Literal'],
        ['x <- if true then 1 else 2', 'Name', 'If']
    ]) {
        const assignment = child(child(ast(text), 'declaration[1]'), 'body');
        assert.equal(assignment.kind, 'Assignment');
        assert.equal(child(assignment, 'target').kind, targetKind);
        assert.equal(child(assignment, 'value').kind, valueKind);
    }
    for (const text of ['1 <- 2', 'f() <- 1', 'f () <- 1', '1 <- if true then 2 else 3'])
        reject(text, /SyntaxError: Assignment target must be a name, member or array element/);

    const derived = ast('type D() =\n    inherit C()\n    member _.M() = base.M()');
    const call = child(child(child(child(derived, 'declaration[1]'), 'definition'), 'member[2]'), 'body');
    assert.equal(call.kind, 'Apply');
    const baseMethod = child(call, 'function');
    assert.equal(baseMethod.kind, 'MemberAccess');
    assert.equal(baseMethod.value, 'M');
    assert.equal(child(baseMethod, 'receiver').value, 'base');
    for (const text of ['let x = base', 'base()', 'base.[0]'])
        reject(text, /SyntaxError:/);

    const discard = child(child(ast('for _ in [|1|] do ()'), 'declaration[1]'), 'body');
    assert.equal(discard.kind, 'ForEach');
    assert.equal(discard.value, '');
    assert.equal(child(discard, 'pattern').kind, 'PatternWildcard');
    assert.equal(child(discard, 'source').kind, 'Array');
    assert.equal(child(loop, 'pattern').value, 'i');
    for (const text of ['for (a,b) in xs do ()', 'for _ = 1 to 3 do ()'])
        reject(text, /SyntaxError:/);

    const patterns = functionBody('let f = function | (n:int) -> n | +1 -> 1 | -2 -> 2 | _ -> 0');
    const typed = child(child(patterns, 'case[1]'), 'pattern');
    assert.equal(typed.kind, 'PatternName');
    assert.equal(typed.value, 'n');
    const annotation = child(typed, 'type');
    assert.equal(annotation.kind, 'TypeName');
    assert.equal(annotation.value, 'int');
    for (const [role, expected] of [['case[2]', 'int:1'], ['case[3]', 'int:-2']]) {
        const pattern = child(child(patterns, role), 'pattern');
        assert.equal(pattern.kind, 'PatternLiteral');
        assert.equal(child(pattern, 'literal').value, expected);
    }
    for (const text of [
        'let f = function | (_:int) -> 0',
        'let f = function | +(1 + 2) -> 0',
        'let f = function | +true -> 0'
    ]) reject(text, /SyntaxError:/);
    const descending = run(parser, [source('for i = 2 downto 1 do printfn "%d" i'), '--dot']);
    assert.equal(descending.status, 0, descending.stderr);
    assert(descending.stdout.includes('ForRange\\ni\\ndownto'), descending.stdout);
    ++checks;
    accept('let f a b c = a<b && b>c', ['kind="Binary" value="&lt;"', 'kind="Binary" value="&gt;"']);

    for (const text of [
        'let xs = [1; 2]', 'let f (x: Box<int>) = x',
        'type Color = | Red = 1 | Green'
    ]) reject(text, /SyntaxError:/);
    for (const text of [
        'let xs = 1 :: xs', "let f (x: 'T) = x", 'let x = 1.25f', 'let x = 1.25M', 'let x = 1L',
        'let x = @"raw"', 'let x = """triple"""', 'let x = "bytes"B', 'type Record = { X: int }'
    ]) reject(text, /LexicalError:/);
} finally {
    // Файл создаётся только этой проверкой, остальные файлы не затрагиваются
    const file = path.join(directory, 'example.fsx');
    if (fs.existsSync(file)) fs.unlinkSync(file);
    fs.rmdirSync(directory);
}
console.log(`Card subset: ${checks} checks passed`);
