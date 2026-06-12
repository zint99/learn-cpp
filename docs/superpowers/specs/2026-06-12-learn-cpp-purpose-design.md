# learn-cpp Project Purpose Design

Date: 2026-06-12

## Purpose

`learn-cpp` is a minimal C++20 learning project. Its first version should keep one
small `greeter` program that introduces the project structure and demonstrates the
basic workflow of a modern C++ project.

The project is not intended to become a large example collection in the first
version. It should remain small enough for a beginner to understand by reading
the source, running the command-line program, and executing the tests.

## First Version Scope

The first version keeps the existing project shape:

- a small reusable library under `include/` and `source/`
- one standalone executable under `standalone/`
- one test target under `test/`
- documentation scaffolding under `documentation/`
- CMake as the build system

The main example remains `greeter`. It should be used to explain what the project
is, how the code is organized, and how to build, test, and run the program.

## C++ Standard

The project should target C++20.

The first version does not need to demonstrate many C++20 features. It only needs
to establish the project as a C++20 codebase. Small C++20 examples can be added
later if they improve clarity without making the first version harder to read.

## Non-Goals

The first version should not introduce a complex topic directory layout such as
`basics/`, `stl/`, `templates/`, or `cpp20/`.

It should not try to cover the full C++ language. It should also avoid adding a
large tutorial structure before the smallest working example is clear.

## README Direction

`README.md` should describe this repository as a C++20 learning project, not as a
generic project template.

The README should explain:

- what the `greeter` program is for
- how to configure and build the project
- how to run the standalone executable
- how to run tests
- that the current version is intentionally minimal

## Acceptance Criteria

The first version is complete when:

- CMake configures the project successfully
- the project builds with C++20 enabled
- the `greeter` standalone program runs
- the test target passes
- `README.md` clearly introduces the project purpose
- no unnecessary module directories are added
