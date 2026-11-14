// Эталоны скрытых терминалов и структуры AST написаны вручную в JSON.
const fs = require('fs');
const path = require('path');
const assert = require('assert/strict');
const {spawnSync} = require('child_process');
const cases = require('../tests/parser/independent_cases.json').concat(require('../tests/parser/tyapp_cases.json'));
const executable = path.resolve(process.env.FSHARP_PARSER || path.join(__dirname, '../src/x64/Debug/parser.exe'));
const lexer = path.resolve(process.env.FSHARP_LEXER || path.join(__dirname, '../src/x64/Debug/lexer.exe'));
const directory = path.join(__dirname, '../src/x64/Debug/independent');
fs.mkdirSync(directory, {recursive: true});
function run(exe, args, options = {}) {
    const result = spawnSync(exe, args, {encoding:'utf8', timeout:30000, maxBuffer:64*1024*1024, ...options});
    if (result.error) throw result.error;
    assert.notEqual(result.status, null, result.stderr);
    assert([0, 1].includes(result.status), `process failed: ${result.status} ${result.stderr}`);
    return result;
}
function compiler(file, mode) { return run(executable, [file, mode]); }
function tree(xml) {
    const root = {children:[]}, stack = [root];
    for (const match of xml.matchAll(/<(node|null)\b([^>]*?)(\/?)>|<\/node>/g)) {
        if (match[0] === '</node>') { stack.pop(); continue; }
        const node = {children:[]};
        for (const attr of match[2].matchAll(/(\w+)="([^"]*)"/g)) node[attr[1]] = attr[2];
        stack.at(-1).children.push(node);
        if (match[1] === 'node') stack.push(node);
    }
    assert.equal(stack.length, 1, 'unbalanced AST XML');
    return root;
}
function matches(node, expected) {
    if (expected.kind && node.kind !== expected.kind) return false;
    if (expected.value && node.value !== expected.value) return false;
    return Object.entries(expected.children || {}).every(([role, child]) =>
        node.children.some(n => n.role === role && matches(n, child)));
}
function contains(node, expected) { return matches(node, expected) || node.children.some(n => contains(n, expected)); }
function sourceOffset(source, line, column) {
    const lines = [...source.matchAll(/\r\n|\r|\n/g)];
    return (line === 1 ? 0 : lines[line - 2].index + lines[line - 2][0].length) + column - 1;
}
function checkCoordinates(source, output, expectedAngles) {
    const punctuation = {
        OP_LT:'<', OP_GT:'>', OP_LE:'<=', OP_GE:'>=', OP_NOT_EQUAL:'<>',
        OP_EQUAL_OR_EQUALS_SIGN:'=', OP_PLUS:'+', OP_MINUS:'-', OP_MUL:'*',
        OP_BOOL_AND:'&&', OP_BOOL_OR:'||', COLON:':', COMMA:',', DOT:'.',
        LPAREN:'(', RPAREN:')', LBRACKET:'[', RBRACKET:']', ARROW:'->', SEMICOLON:';', WILDCARD:'_'
    };
    const angles = [];
    for (const m of output.matchAll(/^(\d+):(\d+)-(\d+):(\d+) (raw|virtual) ([\w$]+)(?:: (.*))?$/gm)) {
        const first = sourceOffset(source, +m[1], +m[2]);
        const last = sourceOffset(source, +m[3], +m[4]);
        assert(first >= 0 && last >= first && last <= source.length, 'range outside source');
        if (m[5] === 'virtual') {
            assert.equal(last, first, 'virtual token range');
            if (m[6] === '$tyapp') { assert.equal(source[first], '<'); angles.push(`${m[1]}:${m[2]}`); }
            if (m[6] === '$app') assert.equal(source[first], '(');
        } else {
            const expected = m[6] === 'CHAR_LITERAL' ? "'" + m[7] + "'" : punctuation[m[6]] ?? m[7];
            assert.notEqual(expected, undefined, 'missing coordinate oracle for ' + m[6]);
            assert.equal(source.slice(first, last), expected, 'raw range: ' + m[6]);
        }
    }
    assert.deepEqual(angles, expectedAngles, '$tyapp source positions');
}
let failures = 0;
let fsiChecks = 0;
for (const test of cases) {
    try {
        const file = path.join(directory, test.name + '.fsx');
        fs.writeFileSync(file, test.source, 'utf8');
        const tokens = compiler(file, '--tokens'), ast = compiler(file, '--xml');
        const standalone = run(lexer, [file]);
        assert.equal(standalone.status, tokens.status, 'standalone status');
        assert.equal(standalone.stderr.replace(/^ERROR: /, ''), tokens.stderr, 'standalone diagnostics');
        assert.equal(standalone.stdout, tokens.stdout.replace(/^\d+:\d+-\d+:\d+ (?:virtual|raw) /gm, ''),
            'standalone token output');
        assert.equal(ast.status === 0, test.ok, ast.stderr);
        if (test.hidden !== null) {
            assert.equal(tokens.status === 0, test.tokenOk ?? true, tokens.stderr);
            const hidden = [...tokens.stdout.matchAll(/^\d+:\d+-\d+:\d+ virtual (\$\w+)$/gm)].map(m => m[1]).join(' ');
            assert.equal(hidden, test.hidden, test.reason);
        }
        if (test.tyappAt) checkCoordinates(test.source, tokens.stdout, test.tyappAt);
        if (!test.ok) assert.equal(ast.stdout, '', 'invalid input must not publish an AST');
        if (test.ast) assert(contains(tree(ast.stdout), test.ast), 'AST: ' + JSON.stringify(test.ast));
        if (process.argv.includes('--fsi') && test.fsi) {
            let reference = file;
            if (test.fsiPrelude) {
                reference = path.join(directory, test.name + '-reference.fsx');
                fs.writeFileSync(reference, test.fsiPrelude + '\n' + test.source, 'utf8');
            }
            const real = run('dotnet', ['fsi', '--nologo', '--exec', reference]);
            assert.equal(real.status === 0, test.fsiOk ?? test.ok, 'F# reference: ' + real.stderr);
            ++fsiChecks;
        }
        console.log('PASS', test.name);
    } catch (error) { ++failures; console.error('FAIL', test.name, error.message); }
}
// Рост числа объявлений не должен увеличивать очередь layout.
for (const count of [1000, 20000]) {
    const file = path.join(directory, 'long-' + count + '.fsx');
    fs.writeFileSync(file, Array.from({length:count}, (_,i) => `let value${i} = ${i}\n`).join(''));
    const result = compiler(file, '--tokens');
    assert.equal(result.status, 0, result.stderr);
    assert.equal((result.stdout.match(/virtual \$begin/g) || []).length, count);
    assert.equal((result.stdout.match(/virtual \$end/g) || []).length, count);
    console.log('PASS declarations', count);
}
for (const depth of [50, 500]) {
    const file = path.join(directory, 'deep-' + depth + '.fsx');
    fs.writeFileSync(file, 'let x = ' + '('.repeat(depth) + '1' + ')'.repeat(depth));
    assert.equal(compiler(file, '--xml').status, 0);
    console.log('PASS nesting', depth);
}
// Буферизация ограничена кандидатом §15.3, а не всей программой. Проверяем
// длинный подтверждённый кандидат и длинный отказ до следующего объявления.
for (const count of [1000, 5000]) {
    const file = path.join(directory, 'tyapp-wide-' + count + '.fsx');
    fs.writeFileSync(file, 'type T = C<' + Array(count).fill('int').join(',') + '>\nlet after = 1');
    const tokens = compiler(file, '--tokens'), ast = compiler(file, '--xml');
    assert.equal(tokens.status, 0, tokens.stderr);
    assert.equal(ast.status, 0, ast.stderr);
    assert.equal((tokens.stdout.match(/virtual \$tyapp/g) || []).length, 1);
    assert.equal((ast.stdout.match(/role="typeArgument\[/g) || []).length, count);
    assert(ast.stdout.includes('value="after"'));
    console.log('PASS type arguments', count);
}
{
    const file = path.join(directory, 'tyapp-long-comparison.fsx');
    fs.writeFileSync(file, 'let f x y = x<' + ' y'.repeat(2000) + '\nlet after = 1');
    const tokens = compiler(file, '--tokens'), ast = compiler(file, '--xml');
    assert.equal(tokens.status, 0, tokens.stderr);
    assert.equal(ast.status, 0, ast.stderr);
    assert(!tokens.stdout.includes('$tyapp'));
    assert(ast.stdout.includes('value="after"'));
    console.log('PASS long rejected type candidate');
}
const debugSource = path.join(directory, 'if.fsx');
assert.match(compiler(debugSource, '--dot').stdout, /digraph/);
const bisonTrace = run(executable, [debugSource, '--xml', '--trace']);
assert.equal(bisonTrace.status, 0);
assert.match(bisonTrace.stderr, /Starting parse/);
const layoutTrace = run(executable, [debugSource, '--tokens'], {
    env:{...process.env, FSHARP_LAYOUT_TRACE:'1'}
});
assert.equal(layoutTrace.status, 0);
assert.match(layoutTrace.stderr, /Context stack:/);
assert.match(layoutTrace.stderr, /Then\/SeqBlock offside=/);
assert.match(layoutTrace.stderr, /layout open/);
assert.match(layoutTrace.stderr, /layout close/);
console.log('PASS DOT, Bison trace, context trace');
console.log('Independent cases:', cases.length);
if (process.argv.includes('--fsi')) console.log('FSI reference checks:', fsiChecks);
console.log('Independent failures:', failures);
process.exitCode = failures ? 1 : 0;
