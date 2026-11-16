@echo off
setlocal EnableExtensions DisableDelayedExpansion
set "root=%~dp0.."
set "objects=%root%\src\lexer\x64\Contract"
set "output=%root%\src\x64\Debug"
if not "%~1"=="" exit /b 2
call "%root%\scripts\build-parser.bat"
if errorlevel 1 exit /b 1
where cl.exe >nul 2>nul
if not errorlevel 1 goto compile
set "vswhere=%ProgramFiles(x86)%\Microsoft Visual Studio\Installer\vswhere.exe"
if not exist "%vswhere%" exit /b 2
for /f "usebackq tokens=*" %%I in (`"%vswhere%" -latest -property installationPath`) do call "%%I\VC\Auxiliary\Build\vcvars64.bat" >nul
if errorlevel 1 exit /b 2
:compile
if not exist "%objects%" mkdir "%objects%"
if errorlevel 1 exit /b 2
set "flags=/nologo /std:c++20 /EHsc /utf-8 /W3 /D_CRT_SECURE_NO_WARNINGS /UNDEBUG"
set "common="%root%\src\parser\grammar.tab.cpp" "%root%\src\parser\grammar_handler.cpp" "%root%\src\parser\ast_output.cpp" "%root%\src\lexer\layout.cpp" "%root%\src\lexer\Token.cpp" "%root%\src\parser\x64\Debug\CLI\scanner.obj""
rem Проверяем новый контракт единственной yylex, включая layout, reset и владение.
rem Старый bison_contract_test.cpp проверял raw-поток без layout и прежний variant AST.
cl %flags% /Fo"%objects%\\" /Fe"%output%\lifecycle_test.exe" "%root%\tests\parser\lifecycle_test.cpp" %common%
if errorlevel 1 exit /b 1
"%output%\lifecycle_test.exe"
if not "%errorlevel%"=="0" exit /b 1
cl %flags% /Fo"%objects%\\" /Fe"%output%\numeric_contract_test.exe" "%root%\tests\parser\numeric_contract_test.cpp" %common%
if errorlevel 1 exit /b 1
"%output%\numeric_contract_test.exe"
if not "%errorlevel%"=="0" exit /b 1
node "%root%\scripts\test-symbols.js"
if errorlevel 1 exit /b 1
node "%root%\scripts\test-independent.js"
if errorlevel 1 exit /b 1
node "%root%\scripts\test-stress.js"
exit /b %errorlevel%
