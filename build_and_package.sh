#!/bin/bash

# Build
mkdir -p build
g++ src/main.cpp src/todo.cpp -I include -o build/todo

# Prepare release folder
mkdir -p release
cp build/todo release/
cp README.md LICENSE RELEASE_NOTES.md release/

# Create compressed archive
tar -czf todo-v1.0.0.tar.gz release/

echo "Packaging complete: todo-v1.0.0.tar.gz"
