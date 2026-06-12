# learn-cpp

`learn-cpp` 是一个按主题分模块练习 C++20 的学习仓库。

每个一级目录代表一个学习主题。目录名前面的数字表示推荐学习顺序：

```text
00-welcome/
01-basics/
```

每个主题尽量保持独立，包含自己的示例代码、`CMakeLists.txt` 和 `README.md`。根目录的 CMake 文件只负责聚合这些主题，方便一次性配置和构建。

## 当前主题

| 目录 | 说明 |
| --- | --- |
| `00-welcome/` | 欢迎程序，用于认识项目结构、命令行程序和测试 |
| `01-basics/` | 基础语法练习，覆盖 `main`、变量、函数和标准输出 |

## 推荐运行方式

运行欢迎程序：

```bash
./scripts/run-welcome.sh
```

传入名字：

```bash
./scripts/run-welcome.sh Alice
```

运行指定主题：

```bash
./scripts/run-topic.sh 00-welcome
./scripts/run-topic.sh 01-basics
```

## 手动构建

配置并构建整个学习仓库：

```bash
cmake -S . -B build/learn-cpp
cmake --build build/learn-cpp
```

运行欢迎程序：

```bash
./build/learn-cpp/00-welcome/learn-cpp-welcome --name World --lang en
```

运行基础语法示例：

```bash
./build/learn-cpp/01-basics/learn-cpp-basics
```

## 运行测试

当前测试集中在 `00-welcome/` 主题中：

```bash
CTEST_OUTPUT_ON_FAILURE=1 cmake --build build/learn-cpp --target test
```

## 添加新主题

新增主题时，建议使用数字前缀保持学习顺序：

```text
02-functions/
03-classes/
04-stl/
05-templates/
06-cpp20/
```

每个主题至少包含：

- `README.md`：说明学习目标和运行方式
- `CMakeLists.txt`：定义该主题的构建目标
- 一个最小可运行示例

## 致谢

本项目最初基于 [Modern C++ Starter](https://github.com/TheLartians/ModernCppStarter) 模板创建。
