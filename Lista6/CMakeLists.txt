cmake_minimum_required(VERSION 3.25)

project(Lista6 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# add_executable(Lista3
#     main.cpp
# )

add_executable(zad1
    zad1.cpp
)
add_executable(zad4
    zad4.cpp
)
include(GNUInstallDirs)