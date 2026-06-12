# 00-welcome

本主题是整个仓库的入口练习。

它保留一个很小的欢迎程序，用来认识 C++ 项目的几个基本组成：

- 头文件：`include/learncpp/greeter.h`
- 实现文件：`source/greeter.cpp`
- 命令行入口：`app/main.cpp`
- 自动化测试：`test/`
- 主题级构建文件：`CMakeLists.txt`

## 构建并运行

```bash
cmake -S . -B build/learn-cpp
cmake --build build/learn-cpp
./build/learn-cpp/00-welcome/learn-cpp-welcome --name World --lang en
```

预期输出：

```text
Hello, World!
```

## 运行测试

```bash
CTEST_OUTPUT_ON_FAILURE=1 cmake --build build/learn-cpp --target test
```
