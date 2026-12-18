cmake_minimum_required(VERSION 3.16)
project(git_pr_practice CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(string_utils src/string_utils.cpp)
target_include_directories(string_utils PUBLIC src)

enable_testing()
add_executable(test_string_utils tests/test_string_utils)
target_link_libraries(test_string_utils PRIVATE string_utils)
add_test(NAME string_utils_tests COMMAND test_string_utils)
