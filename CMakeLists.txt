cmake_minimum_required(VERSION 3.16)
project(MedicalMonitorGUI VERSION 1.0 LANGUAGES CXX)

# 设置 C++ 标准为 C++17 (现代 C++ 开发标配)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# -----------------------------------------------------------
# 【八股文知识点实战】：开启 Qt 的三大神级宏
# 1. AUTOMOC: 自动处理带有 Q_OBJECT 宏的头文件 (生成信号与槽底层代码)
# 2. AUTOUIC: 自动把 .ui 文件翻译成 C++ 代码
# 3. AUTORCC: 自动把 .qrc 资源文件打包进程序
# -----------------------------------------------------------
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

# 寻找你电脑上的 Qt6 核心零件包
find_package(Qt6 REQUIRED COMPONENTS Core Gui Widgets)

# 分文件夹把项目的源代码分开管理
set(PROJECT_SOURCES
    src/main.cpp
    src/MedicalMonitorGUI.cpp
    include/MedicalMonitorGUI.h
    MedicalMonitorGUI.ui
    MedicalMonitorGUI.qrc
)

# 告诉 CMake：把这些文件编译成一个叫 MedicalMonitorGUI 的可执行程序
add_executable(MedicalMonitorGUI ${PROJECT_SOURCES})

# 告诉 CMake：把 Qt6 的库链接到我们的程序上
target_link_libraries(MedicalMonitorGUI PRIVATE 
    Qt6::Core 
    Qt6::Gui 
    Qt6::Widgets
)