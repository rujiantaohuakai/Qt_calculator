# QtCalculate

一个基于 Qt Widgets 开发的桌面计算器项目，使用 C++ 与 CMake 构建，实现了基础表达式输入、统一按钮事件绑定以及基于双栈的中缀表达式求值。

## 项目简介

本项目以 Qt Widgets 为界面框架，使用 Qt Designer 完成界面布局，使用 `findChildren` 与统一槽函数实现按钮事件集中管理。
在计算逻辑部分，项目采用“操作数栈 + 运算符栈”的方式完成中缀表达式求值，支持：

- 整数与小数输入
- 加、减、乘、除四则运算
- 圆括号优先级处理
- 负数输入与计算
- 错误表达式与除零检测

## 技术栈

- C++
- Qt Widgets
- Qt Designer
- QStack
- CMake

## 主要实现点

### 1. 界面搭建

- 使用 `widget.ui` 设计计算器界面
- 通过 `QLineEdit` 显示输入表达式与计算结果
- 通过 `QPushButton` 实现数字、运算符、括号、小数点与功能键输入

### 2. 统一事件绑定

- 使用 `findChildren<QPushButton *>()` 批量获取窗口中的全部按钮
- 统一连接到 `on_button_clicked()` 槽函数
- 通过 `sender()` 和 `qobject_cast<QPushButton *>()` 判断当前被点击的按钮

### 3. 表达式求值

- 使用 `QStack<QChar>` 存储运算符
- 使用 `QStack<double>` 存储操作数
- 根据运算符优先级规则进行入栈、出栈和运算
- 通过 `QString::toDouble()` 支持小数解析
- 通过特殊判断支持负数表达式

## 项目结构

- `main.cpp`：程序入口
- `widget.h`：窗口类声明
- `widget.cpp`：界面逻辑、事件处理与表达式计算
- `widget.ui`：Qt Designer 界面文件
- `CMakeLists.txt`：项目构建配置
- `.gitignore`：Git 忽略规则

## 构建方式

环境要求：

- Qt 5 或 Qt 6（包含 Widgets 模块）
- CMake 3.16 及以上
- 支持 C++17 的编译器

构建命令：

```bash
cmake -S . -B build
cmake --build build
```

## 可用于简历的项目描述

基于 Qt Widgets 独立实现桌面计算器，使用统一事件分发机制管理界面交互，并基于双栈算法完成中缀表达式求值，支持小数、负数、括号优先级与异常输入处理。
