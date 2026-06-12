cmake_minimum_required(VERSION 3.14...3.22)

project(LearnCppWelcome LANGUAGES CXX)

add_library(learncpp_welcome source/greeter.cpp)
set_target_properties(learncpp_welcome PROPERTIES CXX_STANDARD 20)
target_include_directories(learncpp_welcome PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

add_executable(learn-cpp-welcome app/main.cpp)
set_target_properties(learn-cpp-welcome PROPERTIES CXX_STANDARD 20)
target_link_libraries(learn-cpp-welcome PRIVATE learncpp_welcome)

add_executable(learn-cpp-welcome-tests test/main.cpp)
set_target_properties(learn-cpp-welcome-tests PROPERTIES CXX_STANDARD 20)
target_link_libraries(learn-cpp-welcome-tests PRIVATE learncpp_welcome)

add_test(NAME welcome COMMAND learn-cpp-welcome-tests)
