const assert = require('assert/strict');
const path = require('path');
const {spawnSync} = require('child_process');
function symbols(file) {
    const result = spawnSync('dumpbin', ['/symbols', path.join(__dirname, '../src/parser/x64/Debug/CLI', file)], {
        encoding:'utf8', maxBuffer:64*1024*1024, timeout:30000
    });
    if (result.error) throw result.error;
    assert.equal(result.status, 0, result.stderr);
    return result.stdout.split('\n');
}
const scanner = symbols('scanner.obj');
const definition = lines => lines.filter(line => /External/.test(line) && !/UNDEF/.test(line));
assert.equal(definition(scanner).filter(line => /\?yylex@@YAHXZ/.test(line)).length, 1);
assert(!scanner.some(line => /\?yyerror@@/.test(line)), 'scanner must not reference yyerror');
const layout = symbols('layout.obj');
assert(!layout.some(line => /\?(?:raw_)?yylex@@/.test(line)), 'layout must not call or define a scanner');
const grammar = symbols('grammar.tab.obj');
assert.equal(definition(grammar).filter(line => /\?yyerror@@/.test(line)).length, 1);
console.log('PASS symbols: one Flex yylex; no scanner in layout; no yyerror in scanner');
