cmake_minimum_required(VERSION 3.10)

project(PirmasProjektas LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(PirmasProjektas
pagrindinis.cpp
funkcijos.cpp
studentas.cpp
)
enable_testing()

add_executable(studentas_testai
    tests/test_studentas.cpp
    studentas.cpp
)

add_test(NAME studentas_testai COMMAND studentas_testai)
