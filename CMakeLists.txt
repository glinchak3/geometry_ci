cmake_minimum_required(VERSION 3.16)
project(GeometryWorkbench LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

option(BUILD_TESTING "Build tests" ON)
set(GEOMETRY_QT_VERSION 6 CACHE STRING "Qt version")

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(GeometryWorkbench src/apps/GeometryWorkbench/main.cpp)
target_link_libraries(GeometryWorkbench PRIVATE Qt6::Core)
set_target_properties(GeometryWorkbench PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/src/apps/GeometryWorkbench"
)

if(BUILD_TESTING)
    enable_testing()
    add_executable(GeometryTests tests/test_math.cpp)
    target_link_libraries(GeometryTests PRIVATE Qt6::Core)
    add_test(NAME BasicMathTest COMMAND GeometryTests)
endif()
