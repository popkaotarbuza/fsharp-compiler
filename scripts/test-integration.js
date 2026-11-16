// Сравнение интегрированной сборки с последней рабочей сборкой прототипа.
const fs = require('fs');
const path = require('path');
const assert = require('assert/strict');
const {spawnSync} = require('child_process');
const root = path.join(__dirname, '..');
const reference = path.join(root, 'fsharp-compiler');
const output = path.join(root, 'src/x64/Debug');
const parser = path.resolve(process.env.FSHARP_PARSER || path.join(output, 'parser.exe'));
const lexer = path.resolve(process.env.FSHARP_LEXER || path.join(output, 'lexer.exe'));
function read(file) { return fs.readFileSync(path.join(root, file), 'utf8').replaceAll('\r\n', '\n'); }
const files = [
    ['lexer.l', 'lexer/lexer.l'],
    ['layout.cpp', 'lexer/layout.cpp'],
    ['layout_model.hpp', 'lexer/layout_model.hpp'],
    ['type_application.hpp', 'lexer/type_application.hpp'],
    ['lexer.hpp', 'lexer/lexer.hpp'],
    ...['Token.h', 'Token.cpp', 'Literals.h'].map(file => ['dependencies/lexer/' + file, 'lexer/' + file]),
    ...['grammar.y', 'grammar_handler.hpp', 'grammar_handler.cpp', 'nodes.hpp', 'ast_output.hpp', 'ast_output.cpp']
        .map(file => ['dependencies/parser/' + file, 'parser/' + file]),
];
for (const [source, target] of files) {
    const before = read('fsharp-compiler/' + source);
    const after = read('src/' + target)
        .replace('#include "Token.h"', target === 'lexer/lexer.hpp' ? '#include "dependencies/lexer/Token.h"' : '#include "Token.h"')
        .replace('#include "../lexer/lexer.hpp"', '#include "lexer.hpp"');
    assert.equal(after, before, 'unexpected component edit: ' + target);
}
console.log('PASS component identity: only two include paths differ');
function sourcesIn(directory) {
    return fs.readdirSync(directory, {withFileTypes: true}).flatMap(entry => {
        const file = path.join(directory, entry.name);
        return entry.isDirectory() ? sourcesIn(file) : /\.fsx?$/.test(file) ? [file] : [];
    });
}
const sources = sourcesIn(path.join(root, 'tests'));
const cases = require('../tests/parser/independent_cases.json').concat(require('../tests/parser/tyapp_cases.json'));
const work = path.join(output, 'integration');
fs.mkdirSync(work, {recursive: true});
for (const [index, test] of cases.entries()) {
    const file = path.join(work, index + '.fs');
    fs.writeFileSync(file, test.source);
    sources.push(file);
}
function run(executable, source, mode) {
    const result = spawnSync(executable, mode ? [source, mode] : [source], {
        timeout: 30000, maxBuffer: 64 * 1024 * 1024, encoding: 'utf8',
    });
    if (result.error) throw result.error;
    assert([0, 1].includes(result.status), result.stderr);
    return {status: result.status, stdout: result.stdout, stderr: result.stderr};
}
const counts = {};
for (const mode of ['--tokens', '--xml', '--dot']) {
    counts[mode] = {accepted: 0, rejected: 0};
    for (const file of sources) {
        const expected = run(path.join(reference, 'build/parser.exe'), file, mode);
        const actual = run(parser, file, mode);
        assert.deepEqual(actual, expected, path.relative(root, file) + ' ' + mode);
        ++counts[mode][actual.status === 0 ? 'accepted' : 'rejected'];
        if (mode === '--tokens') {
            const standalone = run(lexer, file);
            assert.equal(standalone.status, actual.status, file);
            assert.equal(standalone.stderr.replace(/^ERROR: /, ''), actual.stderr, file);
            assert.equal(standalone.stdout,
                actual.stdout.replace(/^\d+:\d+-\d+:\d+ (?:raw|virtual) /gm, ''), file);
        }
    }
}
console.log('PASS exact prototype comparison and standalone lexer:', sources.length, counts);
