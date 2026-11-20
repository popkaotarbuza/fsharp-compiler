@echo off
setlocal EnableExtensions DisableDelayedExpansion
set "root=%~dp0.."
set "objects=%root%\src\parser\x64\Debug\CLI"
set "output=%root%\src\x64\Debug"
set "tools=%root%\win_flex_bison-2.5.25"
if defined WIN_FLEX_BISON set "tools=%WIN_FLEX_BISON%"
for %%I in ("%tools%") do set "tools=%%~fI"
if not exist "%tools%\win_bison.exe" (echo Set WIN_FLEX_BISON to the WinFlexBison directory. 1>&2 & exit /b 2)
if not exist "%root%\.git" (echo Invalid repository root. 1>&2 & exit /b 2)
if not exist "%tools%\win_flex.exe" (echo Set WIN_FLEX_BISON to the WinFlexBison directory. 1>&2 & exit /b 2)
pushd "%root%"
if errorlevel 1 exit /b 2
"%tools%\win_bison.exe" -Wall -Werror --verbose -Wcounterexamples --report=states,solved --defines=src/parser/grammar.tab.h --output=src/parser/grammar.tab.cpp src/parser/grammar.y
if errorlevel 1 (popd & exit /b 1)
"%tools%\win_flex.exe" --wincompat --outfile=src/lexer/lex.yy.cpp src/lexer/lexer.l
if errorlevel 1 (popd & exit /b 1)
popd
if /i "%~1"=="--generate-only" exit /b 0
if not exist "%objects%" mkdir "%objects%"
if errorlevel 1 exit /b 2
if not exist "%output%" mkdir "%output%"
if errorlevel 1 exit /b 2
where cl.exe >nul 2>nul
if not errorlevel 1 goto compile
set "vswhere=%ProgramFiles(x86)%\Microsoft Visual Studio\Installer\vswhere.exe"
if not exist "%vswhere%" exit /b 2
for /f "usebackq tokens=*" %%I in (`"%vswhere%" -latest -property installationPath`) do call "%%I\VC\Auxiliary\Build\vcvars64.bat" >nul
if errorlevel 1 exit /b 2
:compile
cl /nologo /std:c++20 /EHsc /utf-8 /W3 /D_CRT_SECURE_NO_WARNINGS /c "%root%\src\lexer\lex.yy.cpp" /Fo"%objects%\scanner.obj"
if errorlevel 1 exit /b 1
cl /nologo /std:c++20 /EHsc /utf-8 /W3 /D_CRT_SECURE_NO_WARNINGS /Fo"%objects%\\" /Fe"%output%\parser.exe" "%root%\src\parser\main.cpp" "%root%\src\parser\grammar.tab.cpp" "%root%\src\parser\grammar_handler.cpp" "%root%\src\parser\ast_output.cpp" "%root%\src\lexer\layout.cpp" "%root%\src\lexer\layout_context.cpp" "%root%\src\lexer\Token.cpp" "%objects%\scanner.obj"
if errorlevel 1 exit /b 1
cl /nologo /std:c++20 /EHsc /utf-8 /W3 /D_CRT_SECURE_NO_WARNINGS /Fo"%objects%\\" /Fe"%output%\lexer.exe" "%root%\src\lexer\main.cpp" "%root%\src\lexer\layout.cpp" "%root%\src\lexer\layout_context.cpp" "%root%\src\lexer\Token.cpp" "%objects%\scanner.obj"
exit /b %errorlevel%
