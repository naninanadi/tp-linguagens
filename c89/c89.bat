@echo off
gcc -std=c89 -pedantic-errors -Wall -Wextra "%~1.c" -o "bin\%~n1.exe"
if errorlevel 1 exit /b 1
"bin\%~n1.exe"