cmake_minimum_required(VERSION 3.14...3.22)

project(LearnCppBasics LANGUAGES CXX)

add_executable(learn-cpp-basics main.cpp)
set_target_properties(learn-cpp-basics PROPERTIES CXX_STANDARD 20)
