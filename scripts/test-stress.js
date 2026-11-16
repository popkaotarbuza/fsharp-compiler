const assert = require('assert/strict');
const fs = require('fs');
const path = require('path');
const {spawnSync} = require('child_process');
const executable = path.resolve(process.env.FSHARP_PARSER || path.join(__dirname, '../src/x64/Debug/parser.exe'));
const directory = path.join(__dirname, '../src/x64/Debug/stress');
fs.mkdirSync(directory, {recursive:true});
function check(name, source, expected, astNeedle) {
    const file = path.join(directory, name + '.fsx');
    fs.writeFileSync(file, source);
    for (const mode of ['--tokens', '--xml']) {
        const result = spawnSync(executable, [file, mode], {
            encoding:'utf8', maxBuffer:64*1024*1024, timeout:30000
        });
        if (result.error) throw result.error;
        assert.equal(result.status, 0, result.stderr);
        if (mode === '--xml') assert(result.stdout.includes(astNeedle));
        else {
            const hidden = [...result.stdout.matchAll(/^\d+:\d+-\d+:\d+ virtual (\$\w+)$/gm)].map(m => m[1]);
            assert.deepEqual(hidden, expected);
        }
    }
    console.log('PASS stress', name);
}
// Комментарии — whitespace (§15.1); число комментариев не меняет поток.
check('comments', '(* outer (* inner *) *)\n'.repeat(20000) + 'let x = 1',
    ['$begin', '$end'], 'value="int:1"');
// Размер буфера одного литерала обоснован размером самой лексемы.
check('long-literal', 'let text = "' + 'a'.repeat(200000) + '"',
    ['$begin', '$end'], 'kind="Literal"');
// Два вложенных смежных вызова в каждом из 500 многострочных объявлений.
let source = 'let identity x = x\n';
const expected = ['$begin', '$end'];
for (let i = 0; i < 500; ++i) {
    source += `let value${i} =\n    identity(\n        identity(\n            ${i}\n        )\n    )\n`;
    expected.push('$sep', '$begin', '$app', '$app', '$end');
}
check('multiline-calls', source, expected, 'value="value499"');
