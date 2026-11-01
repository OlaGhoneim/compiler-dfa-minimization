cmake_minimum_required(VERSION 4.2)
project(Compiler_Assigment1)

set(CMAKE_CXX_STANDARD 14)

include_directories(src)

add_executable(Compiler_Assigment1
        src/MinimizedDFA.cpp
        src/MinimizedDFA.h
        main.cpp)
