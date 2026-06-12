# learn-cpp

`learn-cpp` 是一个最小化的 C++20 学习项目。

第一版只保留一个欢迎程序：`learn-cpp`。它用于展示一个现代 C++ 项目的基本组成：

- `include/` 和 `source/` 中的可复用库代码
- `standalone/` 中的命令行程序
- `test/` 中的自动化测试
- `documentation/` 中的文档生成脚手架
- 面向不同入口的 CMake 构建文件

这个项目的目标是先保持足够简单，让学习者能够读懂、编译、运行和测试，再逐步加入更多 C++ 示例。

## 运行欢迎程序

推荐先使用学习者入口脚本：

```bash
./scripts/run-welcome.sh
```

预期输出：

```text
Hello, World!
```

也可以传入名字：

```bash
./scripts/run-welcome.sh Alice
```

预期输出：

```text
Hello, Alice!
```

这个脚本会自动执行下面的 CMake 配置、构建和运行步骤。

## 手动构建和运行

配置并构建 standalone 程序：

```bash
cmake -S standalone -B build/standalone
cmake --build build/standalone
```

运行欢迎程序：

```bash
./build/standalone/learn-cpp --name World --lang en
```

预期输出：

```text
Hello, World!
```

查看命令行参数：

```bash
./build/standalone/learn-cpp --help
```

## 运行测试

配置并构建测试目标：

```bash
cmake -S test -B build/test
cmake --build build/test
```

运行测试：

```bash
CTEST_OUTPUT_ON_FAILURE=1 cmake --build build/test --target test
```

也可以直接运行测试程序：

```bash
./build/test/LearnCppTests
```

## 一次性构建所有目标

`all/` 入口会在同一个构建目录中暴露 standalone 程序、测试和文档目标：

```bash
cmake -S all -B build
cmake --build build
```

从统一构建目录中运行欢迎程序：

```bash
./build/standalone/learn-cpp --name Learner --lang en
```

运行测试：

```bash
./build/test/LearnCppTests
```

## 当前范围

这个仓库当前刻意保持小规模。第一版只保留 `learn-cpp` 欢迎程序，用它介绍项目的基本工作流。等这个最小基线清晰之后，再逐步加入更多 C++20 语言示例。

## 致谢

本项目基于 [Modern C++ Starter](https://github.com/TheLartians/ModernCppStarter) 模板创建。
