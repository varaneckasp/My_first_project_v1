cmake_minimum_required(VERSION 3.15)

project(StudentuValdymas)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(studentai
    v0.1.cpp
    funkcijos.cpp
    studentas.cpp
)
include(FetchContent)

FetchContent_Declare(
    Catch2
    GIT_REPOSITORY https://github.com/catchorg/Catch2.git
    GIT_TAG v2.13.10
)

FetchContent_MakeAvailable(Catch2)

add_executable(testai
    testai.cpp
    studentas.cpp
)

target_link_libraries(testai PRIVATE Catch2::Catch2)