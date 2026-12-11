cmake -S . -B build -G "MinGW Makefiles"
cmake --build build

copy /y build\compile_commands.json . >nul

pause