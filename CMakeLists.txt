cmake_minimum_required(VERSION 3.10)
project(LearnCasADi)

# Find CasADi package
find_package(casadi CONFIG REQUIRED)

set(EXECUTABLE_OUTPUT_PATH ${PROJECT_SOURCE_DIR}/build)

add_subdirectory(${PROJECT_SOURCE_DIR}/src)