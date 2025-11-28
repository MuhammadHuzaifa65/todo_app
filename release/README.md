# To-Do List Manager

A simple and beginner-friendly command-line To-Do List Manager written
in C++.\
This application allows users to add tasks, view tasks, remove tasks,
and save them to a file.\
It is designed for demonstrating release management, packaging,
documentation, and versioning procedures.

## Features

-   Add new tasks\
-   Display all saved tasks\
-   Remove tasks by index\
-   Automatic loading and saving of tasks\
-   Persistent storage in `data/tasks.txt`\
-   Very simple and easy-to-understand C++ codebase

## Project Structure

    todo_app/
    │
    ├─ include/
    │   └─ todo.hpp
    │
    ├─ src/
    │   ├─ main.cpp
    │   └─ todo.cpp
    │
    ├─ data/
    │   └─ tasks.txt
    │
    ├─ build_and_package.sh
    ├─ build_and_package.bat
    │
    ├─ README.md
    ├─ RELEASE_NOTES.md
    └─ LICENSE

## Requirements

You need a C++ compiler such as:

-   GCC (g++)
-   Clang++
-   MinGW (Windows)
-   MSVC (optional, requires modification)

## Building the Application

### Linux / Git Bash

``` bash
mkdir -p build
g++ src/main.cpp src/todo.cpp -I include -o build/todo
```

### Windows (MinGW)

``` cmd
mkdir build
g++ src\main.cpp src    odo.cpp -I include -o build odo.exe
```

## Running

### Linux

``` bash
./build/todo
```

### Windows

``` cmd
build   odo.exe
```

## Task Storage

Tasks are saved in:

    data/tasks.txt

## Packaging Instructions

### Linux

``` bash
./build_and_package.sh
```

### Windows

``` cmd
build_and_package.bat
```

## Versioning

Current version: **v1.0.0**

## License

Distributed under the MIT License.
