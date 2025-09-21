cmake_minimum_required(VERSION 3.10)
project(HWcpp1)

option(BUILD_SHARED_LIBS "Build shared libraries" OFF)

add_library(integrator src/integrator.cpp)
target_include_directories(integrator PUBLIC include)
add_executable(main_app main.cpp)
target_link_libraries(main_app integrator)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
