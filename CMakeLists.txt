cmake_minimum_required(VERSION 3.16)
project(memplayground LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# include headers
include_directories(include)

# collect all sources
file(GLOB SOURCES src/*.cpp)

# build executable
add_executable(memplayground ${SOURCES})
