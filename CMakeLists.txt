cmake_minimum_required(VERSION 3.31)
project(water_class)

set(CMAKE_CXX_STANDARD 20)

add_executable(water_class main.cpp
        Water.cpp
        Water.h)
