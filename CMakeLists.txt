cmake_minimum_required(VERSION 3.14...3.22)

project(LearnCpp LANGUAGES CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(PROJECT_SOURCE_DIR STREQUAL PROJECT_BINARY_DIR)
  message(
    FATAL_ERROR
      "In-source builds not allowed. Please make a new directory and run CMake from there."
  )
endif()

enable_testing()

add_subdirectory(00-welcome)
add_subdirectory(01-basics)

if(CMAKE_GENERATOR MATCHES "Makefiles|Ninja")
  execute_process(
    COMMAND ${CMAKE_COMMAND} -E create_symlink
            "${CMAKE_BINARY_DIR}/compile_commands.json"
            "${PROJECT_SOURCE_DIR}/compile_commands.json"
  )
endif()
