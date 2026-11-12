param([string]$Parser = "$PSScriptRoot\..\src\x64\Debug\parser.exe")
$ErrorActionPreference = 'Stop'
$root = Split-Path $PSScriptRoot -Parent
$work = Join-Path $root 'src\x64\Debug'
if (!(Test-Path -LiteralPath $Parser)) { throw "Build the parser first: scripts\build-parser.bat" }
if (!(Test-Path -LiteralPath $work)) { throw "Missing build directory: $work" }
$fixtures = @('pipeline-supported.fs', 'basic.fs', 'matching.fs', 'types.fs', 'expressions.fs', 'keyword-precedence.fs', 'xml-noncharacters.fs', 'pipeline-numerics.fs', 'pipeline-call-layout.fs', 'pipeline-pattern-layout.fs', 'operators-precedence.fs', 'members.fs', 'layout-properties.fs', 'additional_forms.fs', 'card-literals.fs')
foreach ($fixture in $fixtures) {
    $source = Join-Path $root "tests\parser\$fixture"
    $xml = Join-Path $work "$fixture.xml"
    & $Parser $source --xml $xml
    if ($LASTEXITCODE -ne 0) { throw "Parse failed: $fixture" }
    $document = New-Object System.Xml.XmlDocument
    $document.Load($xml)
    if ($document.SelectSingleNode('//*[@firstLine or @firstColumn or @lastLine or @lastColumn]')) {
        throw "Unexpected AST source coordinates: $fixture"
    }
    if ($fixture -eq 'pipeline-supported.fs') {
        foreach ($kind in @('LocalBinding', 'Lambda', 'Function', 'Match', 'If', 'ForRange', 'ForEach', 'While', 'ClassType', 'RecordType')) {
            if (!$document.SelectSingleNode("//node[@kind='$kind']")) { throw "Missing AST kind: $kind" }
        }
        if (!$document.SelectSingleNode("//node[@kind='Binding' and @value='choose']/node[@role='body' and @kind='If']/node[@role='else' and @kind='Unary']")) {
            throw 'Inline else branch attached incorrectly'
        }
    }
    if ($fixture -eq 'card-literals.fs') {
        $expectedUnicode = 'string:AB' + [char]0x03bb + [char]::ConvertFromUtf32(0x1f600)
        $unicodeNode = $document.SelectSingleNode("//node[@kind='Binding' and @value='unicode']/node[@role='body']")
        if (!$unicodeNode -or $unicodeNode.GetAttribute('value') -ne $expectedUnicode) { throw 'Unicode escapes were not decoded' }
        foreach ($pair in @(@('bytes', 'bytes:4142430a'), @('byteValues', 'bytes:00ffff'), @('verbatimBytes', 'bytes:433a5c74656d70'))) {
            if (!$document.SelectSingleNode("//node[@kind='Binding' and @value='$($pair[0])']/node[@role='body' and @value='$($pair[1])']")) {
                throw "Byte-string value mismatch: $($pair[0])"
            }
        }
    }
    if ($fixture -eq 'layout-properties.fs') {
        foreach ($name in @('_.Value', '_.Other', '_.Multiline')) {
            foreach ($accessor in @('get', 'set')) {
                if (!$document.SelectSingleNode("//node[@kind='Member' and @value='$name']//node[@kind='Member' and @value='$accessor']")) {
                    throw "Missing property accessor: $name.$accessor"
                }
            }
        }
        if (!$document.SelectSingleNode("//node[@kind='Binding' and @value='nested']/node[@role='body' and @kind='If'][node[@role='else' and @kind='Apply']]/node[@role='then' and @kind='If'][not(node[@role='else'])]")) {
            throw 'Nested else attached to the wrong If context'
        }
    }
    if ($fixture -eq 'matching.fs') {
        $checks = @(
            "//node[@kind='Binding' and @value='finalize']/node[@role='body' and @kind='TryFinally'][node[@role='body' and @kind='Apply'] and node[@role='finally' and @kind='Apply']]",
            "//node[@kind='Binding' and @value='resource']/node[@role='body' and @kind='LocalBinding'][node[@role='binding' and @kind='ResourceBinding' and @value='input']/node[@role='initializer' and @kind='Apply']/node[@role='function' and @value='new System.IO.StringReader'] and node[@role='body' and @kind='Apply']/node[@role='function' and @kind='MemberAccess' and @value='ReadLine']]"
        )
        foreach ($xpath in $checks) {
            if (!$document.SelectSingleNode($xpath)) { throw "Exception/resource AST check failed: $xpath" }
        }
    }
    if ($fixture -eq 'types.fs') {
        $checks = @(
            "//node[@kind='TypeDeclaration' and @value='Child']//node[@kind='Inherit']/node[@role='baseConstructor' and @kind='Apply']/node[@role='function' and @value='Parent']",
            "//node[@kind='TypeDeclaration' and @value='Child']//node[@kind='Member' and @value='_.Inherited']/node[@role='body' and @kind='MemberAccess' and @value='Value']/node[@role='receiver' and @kind='Name' and @value='base']"
        )
        foreach ($xpath in $checks) {
            if (!$document.SelectSingleNode($xpath)) { throw "Inheritance AST check failed: $xpath" }
        }
    }
    if ($fixture -eq 'keyword-precedence.fs') {
        $checks = @(
            "//node[@kind='Binding' and @value='deferredArithmetic']/node[@role='body' and @kind='Unary' and @value='lazy']/node[@role='operand' and @value='+']/node[@role='right' and @value='*']",
            "//node[@kind='Binding' and @value='checkedComparison']/node[@role='body' and @value='assert']/node[@role='operand' and @value='&&'][node[@role='left' and @value='>'] and node[@role='right' and @value='<']]",
            "//node[@kind='Binding' and @value='pinnedExpression']/node[@role='body' and @value='fixed']/node[@role='operand' and @value='+']",
            "//node[@kind='Binding' and @value='inferredUpcast']/node[@role='body' and @value='+']/node[@role='left' and @value='upcast']",
            "//node[@kind='Binding' and @value='inferredDowncast']/node[@role='body' and @value='+']/node[@role='left' and @value='downcast']",
            "//node[@kind='Binding' and @value='groupedLazy']/node[@role='body' and @value='+']/node[@role='left' and @value='lazy' and @flags='1024']",
            "//node[@kind='Binding' and @value='nestedKeywords']/node[@role='body' and @value='lazy']/node[@role='operand' and @value='assert']/node[@role='operand' and @value='>']"
        )
        foreach ($xpath in $checks) {
            if (!$document.SelectSingleNode($xpath)) { throw "Keyword precedence check failed: $xpath" }
        }
    }
    if ($fixture -eq 'operators-precedence.fs') {
        $checks = @(
            "//node[@kind='Binding' and @value='assignment']/node[@role='body' and @kind='Assignment'][node[@role='target' and @value='a']]/node[@role='value' and @kind='Assignment'][node[@role='target' and @value='b']]/node[@role='value' and @kind='Tuple' and count(node)=2]",
            "//node[@kind='Binding' and @value='logic']/node[@role='body' and @value='||'][node[@role='left' and @value='=']]/node[@role='right' and @value='&&'][node[@role='left' and @value='<>'] and node[@role='right' and @value='<']]",
            "//node[@kind='Binding' and @value='comparisons']/node[@role='body' and @value='=']/node[@role='left' and @value='<']",
            "//node[@kind='Binding' and @value='cons']/node[@role='body' and @value='::'][node[@role='left' and @value='int:1']]/node[@role='right' and @value='::'][node[@role='left' and @value='int:2'] and node[@role='right' and @kind='List']]",
            "//node[@kind='Binding' and @value='consRange']/node[@role='body' and @value='::']/node[@role='right' and @value='..']",
            "//node[@kind='Binding' and @value='range']/node[@role='body' and @value='..step..'][node[@role='start' and @value='+'] and node[@role='step' and @value='*'] and node[@role='finish' and @value='-']]",
            "//node[@kind='Binding' and @value='arithmetic']/node[@role='body' and @value='+']/node[@role='left' and @value='-']/node[@role='left' and @value='-']",
            "//node[@kind='Binding' and @value='arithmetic']/node[@role='body' and @value='+']/node[@role='right' and @value='%']/node[@role='left' and @value='/']/node[@role='left' and @value='*']",
            "//node[@kind='Binding' and @value='signedCall']/node[@role='body' and @value='+'][node[@role='right' and @kind='Unary' and @value='+']]/node[@role='left' and @kind='Unary' and @value='-']/node[@role='operand' and @kind='Apply']",
            "//node[@kind='Binding' and @value='application']/node[@role='body' and @value='+'][node[@role='left' and @kind='Apply' and count(node)=3]]/node[@role='right' and @value='*'][node[@role='left' and @kind='MemberAccess']/node[@role='receiver' and @kind='Apply'] and node[@role='right' and @kind='Index']]",
            "//node[@kind='Binding' and @value='nestedTuple']/node[@role='body' and @kind='Tuple' and count(node)=2]/node[@role='element[0]' and @kind='Tuple' and @flags='1024']"
        )
        foreach ($xpath in $checks) {
            if (!$document.SelectSingleNode($xpath)) { throw "Operator precedence check failed: $xpath" }
        }
    }
    if ($fixture -eq 'pipeline-numerics.fs') {
        $checks = @(
            "//node[@kind='Binding' and @value='maximum']/node[@role='body' and @kind='Literal' and @value='int:18446744073709551615UL']",
            "//node[@kind='Binding' and @value='minimum']/node[@role='body' and @kind='Unary' and @value='-']/node[@role='operand' and @kind='Literal' and @value='int:9223372036854775808L' and @flags='0']",
            "//node[@kind='Binding' and @value='based']//node[@kind='Literal' and @value='int:255uy']",
            "//node[@kind='Binding' and @value='based']//node[@kind='Literal' and @value='int:63s']",
            "//node[@kind='Binding' and @value='based']//node[@kind='Literal' and @value='int:10u']",
            "//node[@kind='Binding' and @value='huge']/node[@role='body' and @kind='Literal' and @value='int:123456789012345678901234567890123456789012345678901234567890I']",
            "//node[@kind='Binding' and @value='single']/node[@role='body' and @value='float32:1.23456788f']",
            "//node[@kind='Binding' and @value='real']/node[@role='body' and @value='float64:1.2345678901234567']",
            "//node[@kind='Binding' and @value='exact']/node[@role='body' and @value='decimal:1234.567890e+12M']",
            "//node[@kind='Binding' and @value='sum']/node[@role='body' and @kind='Binary' and @value='+'][node[@role='left' and @value='int:1I'] and node[@role='right' and @value='int:2I']]",
            "//node[@kind='Binding' and @value='classify']//node[@kind='PatternLiteral']/node[@role='literal' and @value='int:-9223372036854775808L' and @flags='4096']",
            "//node[@kind='EnumCase' and @value='Minimum']/node[@role='literal' and @value='int:-9223372036854775808L' and @flags='4096']",
            "//node[@kind='EnumCase' and @value='Maximum']/node[@role='literal' and @value='int:18446744073709551615UL' and @flags='0']"
        )
        foreach ($xpath in $checks) {
            if (!$document.SelectSingleNode($xpath)) { throw "Numeric AST check failed: $xpath" }
        }
        $conversions = $document.SelectNodes("//node[@kind='Binding' and @value='text']//node[@kind='Apply' and node[@role='argument[0]' and @kind='Unit']]/node[@role='function' and @kind='MemberAccess' and @value='ToString']")
        if ($conversions.Count -ne 5) { throw 'Expected five numeric ToString calls' }
        foreach ($value in @('int:42', 'int:123456789012345678901234567890I', 'float32:1.25f', 'float64:1.25', 'decimal:1.2500M')) {
            if (!$document.SelectSingleNode("//node[@kind='Binding' and @value='text']//node[@kind='MemberAccess' and @value='ToString']/node[@role='receiver' and @kind='Literal' and @value='$value']")) {
                throw "Missing interpolated numeric receiver: $value"
            }
        }
    }
    if ($fixture -eq 'pipeline-call-layout.fs') {
        $checks = @(
            "//node[@kind='Binding' and @value='length']/node[@role='body' and @kind='MemberAccess' and @value='Length']/node[@role='receiver' and @kind='Apply' and count(node)=2][node[@role='function' and @kind='Name' and @value='ReadLine'] and node[@role='argument[0]' and @kind='Unit']]",
            "//node[@kind='Binding' and @value='first']/node[@role='body' and @kind='Index'][node[@role='index' and @kind='Literal' and @value='int:0']]/node[@role='receiver' and @kind='Apply'][node[@role='function' and @kind='Name' and @value='getArray'] and node[@role='argument[0]' and @kind='Unit']]",
            "//node[@kind='Binding' and @value='chained']/node[@role='body' and @kind='MemberAccess' and @value='Length']/node[@role='receiver' and @kind='Apply'][node[@role='argument[0]' and @kind='Unit']]/node[@role='function' and @kind='MemberAccess' and @value='ToUpper']/node[@role='receiver' and @kind='Apply'][node[@role='argument[0]' and @kind='Unit']]/node[@role='function' and @kind='MemberAccess' and @value='Trim']/node[@role='receiver' and @kind='Apply'][node[@role='function' and @value='ReadLine'] and node[@role='argument[0]' and @kind='Unit']]",
            "//node[@kind='Binding' and @value='nested']/node[@role='body' and @kind='Apply' and count(node)=2][node[@role='function' and @kind='Name' and @value='f']]/node[@role='argument[0]' and @kind='Apply' and count(node)=2][node[@role='function' and @kind='Name' and @value='g'] and node[@role='argument[0]' and @kind='Name' and @value='x']]",
            "//node[@kind='Binding' and @value='spaced']/node[@role='body' and @kind='Apply' and count(node)=2][node[@role='function' and @value='f']]/node[@role='argument[0]' and @kind='Apply' and @flags='1024'][node[@role='function' and @value='g'] and node[@role='argument[0]' and @value='x']]",
            "//node[@kind='Binding' and @value='grouped']/node[@role='body' and @kind='Apply' and count(node)=2][node[@role='argument[0]' and @value='y']]/node[@role='function' and @kind='Apply' and @flags='1024'][node[@role='function' and @value='f'] and node[@role='argument[0]' and @value='x']]",
            "//node[@kind='Binding' and @value='header'][node[@role='body' and @kind='Name' and @value='x']]/node[@role='parameters']/node[@role='parameter[0]' and @kind='Parameter' and @value='x' and @flags='1024']",
            "//node[@kind='Binding' and @value='assignPair']/node[@role='body' and @kind='Assignment'][node[@role='target' and @kind='Name' and @value='pair']]/node[@role='value' and @kind='Tuple' and count(node)=2][node[@role='element[0]' and @value='int:1'] and node[@role='element[1]' and @value='int:2']]",
            "//node[@kind='Binding' and @value='tuple']/node[@role='body' and @kind='Tuple' and @flags='0' and count(node)=2][node[@role='element[0]' and @value='x'] and node[@role='element[1]' and @value='y']]",
            "//node[@kind='Binding' and @value='nestedTuple']/node[@role='body' and @kind='Tuple' and count(node)=2][node[@role='element[1]' and @value='z']]/node[@role='element[0]' and @kind='Tuple' and @flags='1024' and count(node)=2][node[@role='element[0]' and @value='x'] and node[@role='element[1]' and @value='y']]",
            "//node[@kind='TypeDeclaration' and @value='C']//node[@kind='Constructor'][node[@role='parameters' and @kind='Parameters' and not(node)]]/node[@role='body' and @kind='Sequence' and count(node)=2][node[@role='first' and @kind='Apply'][node[@role='function' and @value='C'] and node[@role='argument[0]' and @value='int:0']] and node[@role='rest' and @kind='Apply'][node[@role='function' and @value='printfn'] and node[@role='argument[0]' and @value='string:constructed']]]",
            "//node[@kind='TypeDeclaration' and @value='C']//node[@kind='ClassMembers' and count(node)=2]/node[@role='member[1]' and @kind='Member' and @value='_.Value']/node[@role='body' and @kind='Name' and @value='value']",
            "//node[@kind='Binding' and @value='unitInterpolation']//node[@kind='Apply'][node[@role='argument[0]' and @kind='Unit']]/node[@role='function' and @kind='MemberAccess' and @value='ToString']/node[@role='receiver' and @kind='Unit']",
            "//node[@kind='Binding' and @value='adjacentLambda']/node[@role='body' and @kind='Apply']/node[@role='argument[0]' and @kind='Lambda']",
            "//node[@kind='Binding' and @value='adjacentCondition']/node[@role='body' and @kind='Apply']/node[@role='argument[0]' and @kind='If']",
            "//node[@kind='Binding' and @value='adjacentAnnotation']/node[@role='body' and @kind='Apply']/node[@role='argument[0]' and @kind='TypeAnnotation']",
            "//node[@kind='ExternDeclaration' and @value='NativeLog']/node[@role='parameters']/node[@role='parameter[0]' and @value='code']"
        )
        foreach ($name in @('charQuoteComment', 'multilineComment')) {
            $checks += "//node[@kind='Binding' and @value='$name']/node[@role='body' and @kind='Sequence' and count(node)=2][node[@role='first' and @kind='Apply' and count(node)=2][node[@role='function' and @value='printfn'] and node[@role='argument[0]' and @value='string:one']] and node[@role='rest' and @kind='Apply' and count(node)=2][node[@role='function' and @value='printfn'] and node[@role='argument[0]' and @value='string:two']]]"
        }
        foreach ($names in @(@('alignedFirst', 'alignedSecond', 'afterAligned'), @('multilineFirst', 'multilineSecond', 'afterMultiline'))) {
            $checks += "//node[@kind='Program']/node[@role='declarations']/node[@kind='BindingGroup' and @flags='2']/node[@role='bindings' and count(node)=2][node[@role='declaration[0]' and @kind='Binding' and @value='$($names[0])']/node[@role='body' and @kind='Apply']/node[@role='function' and @value='$($names[1])'] and node[@role='declaration[1]' and @kind='Binding' and @value='$($names[1])']/node[@role='body' and @kind='Apply']/node[@role='function' and @value='$($names[0])']]"
            $checks += "//node[@kind='Program']/node[@role='declarations']/node[@kind='BindingGroup']/node[@role='bindings' and count(node)=1]/node[@kind='Binding' and @value='$($names[2])']/node[@role='body' and @kind='Literal']"
        }
        foreach ($names in @(@('localAligned', 'localFirst', 'localSecond'), @('localMultiline', 'localNextFirst', 'localNextSecond'))) {
            $checks += "//node[@kind='Binding' and @value='$($names[0])']/node[@role='body' and @kind='LocalBinding'][node[@role='body' and @kind='Apply']/node[@role='function' and @value='$($names[1])']]/node[@role='binding' and @kind='BindingGroup' and @flags='2']/node[@role='bindings' and count(node)=2][node[@role='declaration[0]' and @kind='Binding' and @value='$($names[1])']/node[@role='body' and @kind='Apply']/node[@role='function' and @value='$($names[2])'] and node[@role='declaration[1]' and @kind='Binding' and @value='$($names[2])']/node[@role='body' and @kind='Apply']/node[@role='function' and @value='$($names[1])']]"
        }
        foreach ($xpath in $checks) {
            if (!$document.SelectSingleNode($xpath)) { throw "Call/layout AST check failed: $xpath" }
        }
    }
    if ($fixture -eq 'pipeline-pattern-layout.fs') {
        $checks = @(
            "//node[@kind='Binding' and @value='color']/node[@role='body' and @kind='Function']/node[@role='cases']/node[@role='case[0]']/node[@role='pattern' and @kind='PatternName' and @value='Color.Red']",
            "//node[@kind='Binding' and @value='shape']/node[@role='body' and @kind='Function']/node[@role='cases']/node[@role='case[0]']/node[@role='pattern' and @kind='PatternApply' and count(node)=2][node[@role='constructor' and @kind='PatternName' and @value='Shape.Circle'] and node[@role='argument[0]' and @kind='PatternName' and @value='r']]",
            "//node[@kind='Binding' and @value='adjacentPattern']//node[@role='pattern' and @kind='PatternApply'][node[@role='constructor' and @kind='PatternName' and @value='Shape.Circle'] and node[@role='argument[0]' and @kind='PatternName' and @value='r' and @flags='1024']]",
            "//node[@kind='Binding' and @value='negativeDouble']//node[@role='pattern' and @kind='PatternLiteral' and count(node)=1]/node[@role='literal' and @kind='Literal' and @flags='4096' and @value='float64:-1.5']",
            "//node[@kind='Binding' and @value='negativeSingle']//node[@role='pattern' and @kind='PatternLiteral' and count(node)=1]/node[@role='literal' and @kind='Literal' and @flags='4096' and @value='float32:-1.5f']",
            "//node[@kind='Binding' and @value='negativeDecimal']//node[@role='pattern' and @kind='PatternLiteral' and count(node)=1]/node[@role='literal' and @kind='Literal' and @flags='4096' and @value='decimal:-1.5M']",
            "//node[@kind='Binding' and @value='tuplePattern']//node[@role='pattern' and @kind='PatternTuple' and @flags='0' and count(node)=2][node[@role='element[0]' and @kind='PatternName' and @value='x'] and node[@role='element[1]' and @kind='PatternName' and @value='y']]",
            "//node[@kind='Binding' and @value='nestedTuplePattern']//node[@role='pattern' and @kind='PatternTuple' and count(node)=2][node[@role='element[1]' and @kind='PatternName' and @value='z']]/node[@role='element[0]' and @kind='PatternTuple' and @flags='1024' and count(node)=2][node[@role='element[0]' and @value='x'] and node[@role='element[1]' and @value='y']]"
        )
        foreach ($xpath in $checks) {
            if (!$document.SelectSingleNode($xpath)) { throw "Pattern/layout AST check failed: $xpath" }
        }
    }
    & $Parser $source --dot (Join-Path $work "$fixture.dot")
    if ($LASTEXITCODE -ne 0) { throw "DOT serialization failed: $fixture" }
}
$trace = (& $Parser (Join-Path $root 'tests\parser\layout-properties.fs') --tokens) -join "`n"
if ($LASTEXITCODE -ne 0) { throw 'Layout token diagnostic mode failed' }
foreach ($terminal in @('$begin', '$end', '$sep', '$in', '$done', '$app')) {
    if (!$trace.Contains("virtual $terminal")) { throw "Missing official terminal in diagnostic mode: $terminal" }
}
# pipeline-ranges использует and без let rec: прототип уже исправил прежнее ошибочное принятие.
$negativeFixtures = @('pipeline-ranges.fs', 'pipeline-invalid-indent.fs', 'pipeline-invalid-syntax.fs', 'pipeline-invalid-lexical.fs', 'pipeline-invalid-interpolation-empty.fs', 'pipeline-invalid-interpolation-whitespace.fs', 'pipeline-invalid-interpolation-comment.fs', 'pipeline-invalid-unicode.fs', 'pipeline-invalid-byte-string.fs', 'pipeline-invalid-triple-string.fs')
foreach ($fixture in $negativeFixtures) {
    & $Parser (Join-Path $root "tests\parser\$fixture") --xml (Join-Path $work 'invalid.xml')
    if ($LASTEXITCODE -ne 1) { throw "Expected rejection: $fixture" }
}
& $Parser
if ($LASTEXITCODE -ne 2) { throw 'Expected usage exit status 2' }
"Parser pipeline: $($fixtures.Count) positive fixtures in XML and DOT, $($negativeFixtures.Count) negative fixtures, and usage checks passed."
