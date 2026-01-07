cmake_minimum_required(VERSION 3.10)

project(Music_code LANGUAGES CXX)

# Use modern C++
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Enable verbose build
set(CMAKE_VERBOSE_MAKEFILE ON)

# Include src for headers
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/src)

# ---------- Main executable ----------
add_executable(Music_code
    src/main.cpp
    src/MusicCode.cpp
)

# ---------- Test executable using Doctest ----------
# Include src and test folders for headers
add_executable(MusicCode_test
    test/test_doctest.cpp
    src/MusicCode.cpp
)
target_include_directories(MusicCode_test PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/src
    ${CMAKE_CURRENT_SOURCE_DIR}/test
)

# ---------- Enable CTest ----------
enable_testing()
add_test(NAME MusicCodeDoctest COMMAND MusicCode_test)
