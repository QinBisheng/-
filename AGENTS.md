# AGENTS.md

## Cursor Cloud specific instructions

### 项目概述（What this repo is）
- 本仓库是一组针对牛客网（NowCoder）"HJ" 系列练习题的独立 C 语言解答，不是嵌入式/Keil 工程。
- 每个题目对应一个目录（`HJ1`、`HJ2`、`HJ3` …）。每个目录内含：
  - `main.c`：该题的解答，从标准输入（stdin）读取数据，向标准输出（stdout）打印结果。
  - `web.md`：该题在牛客网上的题目链接。
- `HJ4/` 和 `temple/` 目前是空模板（`main()` 直接 `return 0;`），`temple` 是新增题目时可复制的模板目录。

### 环境与依赖（Environment）
- 没有构建系统、包管理器或锁文件；唯一依赖是系统自带的 C 编译器。
- VM 已预装 `gcc`（13.x）、`clang`（18.x）和 `make`。无需额外安装步骤，启动更新脚本仅用于确认编译器可用。

### 编译与运行（Build & Run）
- 每个 `main.c` 是独立的 `main()` 程序，需单独编译，例如：
  - `gcc -Wall HJ1/main.c -o /tmp/hj1 && echo "hello world" | /tmp/hj1`
- 这些程序是命令行/stdin-stdout 程序，没有 GUI；验证方式是喂入符合题目「输入描述」的样例并检查 stdout。
- 注意：现有源码存在编译告警（例如 `HJ1` 缺少 `#include <string.h>`、`printf("%d", size_t)` 类型不匹配、`scanf` 返回值未使用等）。这些是既有代码问题，程序仍能正确编译运行；除非任务明确要求，不要顺手修改这些告警。

### 测试（Tests）
- 仓库没有自动化测试框架，也没有 lint 配置。"测试"即手动用样例输入运行对应的 `main.c` 并对照题目预期输出。
