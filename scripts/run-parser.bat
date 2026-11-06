@echo off
setlocal EnableExtensions DisableDelayedExpansion
if exist "%~dp0..\src\x64\Debug\parser.exe" goto run
call "%~dp0build-parser.bat"
if errorlevel 1 exit /b %errorlevel%
:run
"%~dp0..\src\x64\Debug\parser.exe" %*
exit /b %errorlevel%
