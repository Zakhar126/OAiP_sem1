cmake_minimum_required(VERSION 3.14)
project(LR7)

set(CMAKE_CXX_STANDARD 17)

option(USE_TSAN "Use ThreadSanitizer" OFF)
if(USE_TSAN)
    add_compile_options(-fsanitize=thread -g)
    add_link_options(-fsanitize=thread)
else()
    add_compile_options(-fsanitize=address -g)
    add_link_options(-fsanitize=address)
endif()

add_executable(Task_1 Task_1.cpp Lib.cpp)

find_package(GTest REQUIRED)
add_executable(run_gtest Task_1tests.cpp Lib.cpp)
target_link_libraries(run_gtest GTest::gtest_main pthread)