cmake_minimum_required(VERSION 3.16)

project(DungeonEscape LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(game
    src/main.cpp
    src/map.cpp
)

target_include_directories(game PRIVATE include)

target_compile_options(game PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
