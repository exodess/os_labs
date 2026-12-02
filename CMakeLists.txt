set(CMAKE_MINIMUM_REQUIRED_VERSION 3.14)

project(os_labs LANGUAGES C CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(stack laba3_stack.cpp)
add_executable(queue laba3_queue.c)