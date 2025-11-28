@echo off

REM Build
g++ src\main.cpp src\todo.cpp -I include -o build\todo.exe

REM Prepare release folder
mkdir release
copy build\todo.exe release\
copy README.md release\
copy LICENSE release\
copy RELEASE_NOTES.md release\

REM Create ZIP archive
powershell Compress-Archive -Path release\* -DestinationPath todo-v1.0.0.zip

echo Packaging complete: todo-v1.0.0.zip
