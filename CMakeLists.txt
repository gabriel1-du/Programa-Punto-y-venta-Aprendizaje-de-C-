cmake_minimum_required(VERSION 3.16)

project(PuntoDeVenta LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(pos
    src/main.cpp
    src/Usuario.cpp
    src/Menu.cpp
)

target_include_directories(pos PRIVATE include)
