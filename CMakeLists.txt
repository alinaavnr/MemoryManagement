cmake_minimum_required(VERSION 4.0)
project(MemoryManagement C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 11)

# Явно указываем кодировку исходников как UTF-8 для GCC/MinGW
add_compile_options($<$<C_COMPILER_ID:GNU>:-finput-charset=UTF-8> $<$<C_COMPILER_ID:GNU>:-fexec-charset=UTF-8>)
add_compile_options($<$<CXX_COMPILER_ID:GNU>:-finput-charset=UTF-8> $<$<CXX_COMPILER_ID:GNU>:-fexec-charset=UTF-8>)

add_executable(MemoryManagement main.c
        Matrix/MatrixManagement.cpp
        Matrix/MatrixManagement.h
        Menu/MenuManagement.c
        Menu/MenuManagement.h
        MemoryManagementProgram/MemoryManagement.c
        MemoryManagementProgram/MemoryManagement.h)
