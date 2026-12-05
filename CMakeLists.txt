set(CMAKE_MINIMUM_REQUIRED_VERSION 3.14)

project(os_labs CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(process process.cpp tools.cpp)