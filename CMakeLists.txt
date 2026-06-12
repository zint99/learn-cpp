cmake_minimum_required(VERSION 3.14...3.22)

project(LearnCpp LANGUAGES CXX)

if(PROJECT_SOURCE_DIR STREQUAL PROJECT_BINARY_DIR)
  message(
    FATAL_ERROR
      "In-source builds not allowed. Please make a new directory and run CMake from there."
  )
endif()

enable_testing()

add_subdirectory(00-welcome)
add_subdirectory(01-basics)
