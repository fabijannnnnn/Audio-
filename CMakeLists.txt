cmake_minimum_required(VERSION 3.26)
project(WAV)

set(CMAKE_CXX_STANDARD 23)

add_executable(WAV src/main.cpp
        src/oscillator.cpp
        src/oscillator.h)
