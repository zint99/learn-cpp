# learn-cpp

`learn-cpp` is a minimal C++20 learning project.

The first version intentionally contains one small program: `Greeter`. It is used
to show the basic structure of a modern C++ project:

- a reusable library in `include/` and `source/`
- a command-line executable in `standalone/`
- automated tests in `test/`
- documentation scaffolding in `documentation/`
- CMake build files for each project entry point

The goal is to keep the starting point easy to read, build, run, and test before
adding more C++ examples.

## Build And Run The Greeter Program

Configure and build the standalone executable:

```bash
cmake -S standalone -B build/standalone
cmake --build build/standalone
```

Run it:

```bash
./build/standalone/Greeter --name World --lang en
```

Expected output:

```text
Hello, World!
```

Show the available options:

```bash
./build/standalone/Greeter --help
```

## Run Tests

Configure and build the test target:

```bash
cmake -S test -B build/test
cmake --build build/test
```

Run the tests:

```bash
CTEST_OUTPUT_ON_FAILURE=1 cmake --build build/test --target test
```

You can also run the test executable directly:

```bash
./build/test/GreeterTests
```

## Build Everything

The `all/` entry point exposes the standalone executable, tests, and
documentation target in one build tree:

```bash
cmake -S all -B build
cmake --build build
```

Run the standalone executable from the combined build:

```bash
./build/standalone/Greeter --name Learner --lang en
```

Run the tests from the combined build:

```bash
./build/test/GreeterTests
```

## Current Scope

This repository is intentionally small. The first version keeps only the
`Greeter` example and uses it to introduce the project workflow. More C++20
language examples can be added later after this minimal baseline is clear.

## Acknowledgements

This project started from the
[Modern C++ Starter](https://github.com/TheLartians/ModernCppStarter) template.
