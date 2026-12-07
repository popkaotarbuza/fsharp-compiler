@echo off
setlocal EnableExtensions DisableDelayedExpansion
set "root=%~dp0.."

if "%~1"=="" goto build
if /i "%~1"=="--generate-only" goto generate

echo Usage: build-parser.bat [--generate-only] 1>&2
exit /b 2

:build
where msbuild.exe >nul 2>nul
if errorlevel 1 (
    echo Run this command from Developer Command Prompt. 1>&2
    exit /b 2
)
msbuild.exe "%root%\src\fsharp_compiler.slnx" /nologo /t:Rebuild /p:Configuration=Debug /p:Platform=x64
exit /b %errorlevel%

:generate
set "tools=%root%\win_flex_bison-2.5.25"
if defined WIN_FLEX_BISON set "tools=%WIN_FLEX_BISON%"
for %%I in ("%tools%") do set "tools=%%~fI"
if not exist "%tools%\win_bison.exe" goto missingTools
if not exist "%tools%\win_flex.exe" goto missingTools

pushd "%root%"
if errorlevel 1 exit /b 2
"%tools%\win_bison.exe" -Wall -Werror -Wcounterexamples ^
    --report=states,solved --report-file=src/parser/grammar.generated.output ^
    --defines=src/parser/grammar.tab.h --output=src/parser/grammar.tab.cpp ^
    src/parser/grammar.y
if errorlevel 1 goto generationFailed
"%tools%\win_flex.exe" --wincompat --outfile=src/lexer/lex.yy.cpp src/lexer/lexer.l
if errorlevel 1 goto generationFailed
popd
exit /b 0

:missingTools
echo Set WIN_FLEX_BISON to the WinFlexBison directory. 1>&2
exit /b 2

:generationFailed
popd
exit /b 1

