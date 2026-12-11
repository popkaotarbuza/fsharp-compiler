@echo off
setlocal EnableExtensions DisableDelayedExpansion
set "root=%~dp0.."
set "bin=%root%\src\x64\Debug"

if "%~1"=="" goto build
if /i "%~1"=="--generate-only" goto generate
if /i "%~1"=="--report" goto report

echo Usage: build-parser.bat [--generate-only ^| --report] 1>&2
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

:report
if not exist "%bin%\lexer.exe" goto missingBinaries
if not exist "%bin%\parser.exe" goto missingBinaries

call :writeReport lexer
if errorlevel 1 exit /b 2
call :writeReport parser
if errorlevel 1 exit /b 2

echo Reports: tests\lexer\report.txt and tests\parser\report.txt
exit /b 0

:missingBinaries
echo Build Debug x64 first. 1>&2
exit /b 2

:writeReport
if not exist "%root%\tests\%~1\*.fs" (
    echo No .fs files in tests\%~1. 1>&2
    exit /b 2
)
set "report=%root%\tests\%~1\report.txt"
>"%report%" echo %~1 report
if errorlevel 1 exit /b 2
for %%F in ("%root%\tests\%~1\*.fs") do call :runSample "%~1" "%%~fF"
exit /b 0

:runSample
>>"%report%" echo.
>>"%report%" echo ==== %~nx2 ====
if /i "%~1"=="lexer" (
    "%bin%\lexer.exe" "%~2" >>"%report%" 2>&1
) else (
    "%bin%\parser.exe" "%~2" --xml >>"%report%" 2>&1
)
set "sampleExit=%errorlevel%"
>>"%report%" echo exit code: %sampleExit%
exit /b 0
