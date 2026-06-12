# Minimal Greeter C++20 Implementation Plan

> **For agentic workers:** REQUIRED SUB-SKILL: Use superpowers:subagent-driven-development (recommended) or superpowers:executing-plans to implement this plan task-by-task. Steps use checkbox (`- [ ]`) syntax for tracking.

**Goal:** Make `learn-cpp` a minimal C++20 learning project whose first version is a single `greeter` program that introduces the repository.

**Architecture:** Keep the existing Modern C++ Starter shape: one reusable `Greeter` library, one standalone executable, one doctest test target, and documentation scaffolding. Do not add topic directories or extra example modules in this first version.

**Tech Stack:** C++20, CMake, CPM.cmake, fmt, cxxopts, doctest, Doxygen scaffolding.

---

## File Structure

- Modify `CMakeLists.txt`: change the library target from C++17 to C++20.
- Modify `standalone/CMakeLists.txt`: change the standalone target from C++17 to C++20.
- Modify `test/CMakeLists.txt`: change the test target from C++17 to C++20.
- Modify `README.md`: replace template-focused content with minimal `learn-cpp` project documentation.
- Keep `include/greeter/greeter.h`, `source/greeter.cpp`, `standalone/source/main.cpp`, and `test/source/greeter.cpp` as the first-version example.

## Task 1: Set Project Targets To C++20

**Files:**
- Modify: `CMakeLists.txt`
- Modify: `standalone/CMakeLists.txt`
- Modify: `test/CMakeLists.txt`

- [ ] **Step 1: Inspect current C++ standard declarations**

Run:

```bash
rg -n "CXX_STANDARD" CMakeLists.txt standalone/CMakeLists.txt test/CMakeLists.txt
```

Expected output before the change:

```text
CMakeLists.txt:35:set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 17)
standalone/CMakeLists.txt:25:set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 17 OUTPUT_NAME "Greeter")
test/CMakeLists.txt:31:set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 17)
```

- [ ] **Step 2: Change the library target to C++20**

In `CMakeLists.txt`, replace:

```cmake
set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 17)
```

with:

```cmake
set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 20)
```

- [ ] **Step 3: Change the standalone target to C++20**

In `standalone/CMakeLists.txt`, replace:

```cmake
set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 17 OUTPUT_NAME "Greeter")
```

with:

```cmake
set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 20 OUTPUT_NAME "Greeter")
```

- [ ] **Step 4: Change the test target to C++20**

In `test/CMakeLists.txt`, replace:

```cmake
set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 17)
```

with:

```cmake
set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 20)
```

- [ ] **Step 5: Verify all C++ standard declarations now use C++20**

Run:

```bash
rg -n "CXX_STANDARD" CMakeLists.txt standalone/CMakeLists.txt test/CMakeLists.txt
```

Expected output after the change:

```text
CMakeLists.txt:35:set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 20)
standalone/CMakeLists.txt:25:set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 20 OUTPUT_NAME "Greeter")
test/CMakeLists.txt:31:set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 20)
```

- [ ] **Step 6: Commit the C++20 target change**

Run:

```bash
git add CMakeLists.txt standalone/CMakeLists.txt test/CMakeLists.txt
git commit -m "Set greeter project targets to C++20"
```

Expected: git creates a commit containing only the three CMake files.

## Task 2: Replace README Template Text With Minimal Project Introduction

**Files:**
- Modify: `README.md`

- [ ] **Step 1: Replace `README.md` content**

Replace the full contents of `README.md` with:

```markdown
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
```

- [ ] **Step 2: Verify README no longer presents the repository as a template**

Run:

```bash
rg -n "模板|template|README_TEMP|作为模板|Modern C\\+\\+ Starter" README.md
```

Expected output:

```text
README.md:93:This project started from the
README.md:94:[Modern C++ Starter](https://github.com/TheLartians/ModernCppStarter) template.
```

- [ ] **Step 3: Verify README includes the minimal project purpose**

Run:

```bash
rg -n "minimal C\\+\\+20 learning project|Greeter|Current Scope" README.md
```

Expected output includes:

```text
README.md:3:`learn-cpp` is a minimal C++20 learning project.
README.md:5:The first version intentionally contains one small program: `Greeter`. It is used
README.md:83:## Current Scope
```

- [ ] **Step 4: Commit the README change**

Run:

```bash
git add README.md
git commit -m "Document minimal greeter learning project"
```

Expected: git creates a commit containing only `README.md`.

## Task 3: Verify The Minimal Greeter Baseline

**Files:**
- Read: `include/greeter/greeter.h`
- Read: `source/greeter.cpp`
- Read: `standalone/source/main.cpp`
- Read: `test/source/greeter.cpp`

- [ ] **Step 1: Configure the test build**

Run:

```bash
cmake -S test -B build/test
```

Expected: CMake configures successfully and writes build files to `build/test`.

- [ ] **Step 2: Build the test target**

Run:

```bash
cmake --build build/test
```

Expected: `GreeterTests` builds successfully.

- [ ] **Step 3: Run tests through CTest**

Run:

```bash
CTEST_OUTPUT_ON_FAILURE=1 cmake --build build/test --target test
```

Expected output includes:

```text
100% tests passed
```

- [ ] **Step 4: Configure the standalone build**

Run:

```bash
cmake -S standalone -B build/standalone
```

Expected: CMake configures successfully and writes build files to `build/standalone`.

- [ ] **Step 5: Build the standalone executable**

Run:

```bash
cmake --build build/standalone
```

Expected: `Greeter` builds successfully.

- [ ] **Step 6: Run the greeter program**

Run:

```bash
./build/standalone/Greeter --name Learner --lang en
```

Expected output:

```text
Hello, Learner!
```

- [ ] **Step 7: Verify invalid language handling still works**

Run:

```bash
./build/standalone/Greeter --name Learner --lang zz
```

Expected output on stderr:

```text
unknown language code: zz
```

Expected exit code: `1`.

- [ ] **Step 8: Check no complex topic directories were added**

Run:

```bash
find include source test/source -maxdepth 2 -type d | sort
```

Expected output should not include directories named `basics`, `stl`, `templates`, `cpp20`, or other topic modules.

- [ ] **Step 9: Commit any verification-only fixes if needed**

If verification required edits, commit only those edits:

```bash
git add <changed-files>
git commit -m "Fix minimal greeter baseline"
```

If verification required no edits, do not create a commit.

## Task 4: Final Review

**Files:**
- Read: `docs/superpowers/specs/2026-06-12-learn-cpp-purpose-design.md`
- Read: `README.md`
- Read: `CMakeLists.txt`
- Read: `standalone/CMakeLists.txt`
- Read: `test/CMakeLists.txt`

- [ ] **Step 1: Compare implementation with the approved spec**

Run:

```bash
sed -n '1,220p' docs/superpowers/specs/2026-06-12-learn-cpp-purpose-design.md
```

Confirm these requirements are satisfied:

- the first version keeps one small `greeter` program
- the project targets C++20
- README describes the project as a learning project
- no complex topic directory layout was introduced

- [ ] **Step 2: Inspect the final git diff**

Run:

```bash
git status --short
git diff -- CMakeLists.txt standalone/CMakeLists.txt test/CMakeLists.txt README.md
```

Expected: no uncommitted changes remain after the planned commits, unless the executor intentionally leaves local verification artifacts untracked under `build/`.

- [ ] **Step 3: Report verification results**

Report the exact commands that passed:

```text
cmake -S test -B build/test
cmake --build build/test
CTEST_OUTPUT_ON_FAILURE=1 cmake --build build/test --target test
cmake -S standalone -B build/standalone
cmake --build build/standalone
./build/standalone/Greeter --name Learner --lang en
./build/standalone/Greeter --name Learner --lang zz
```

Also report any command that could not be run, including the reason.
