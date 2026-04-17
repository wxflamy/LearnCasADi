
# Add executable
add_executable(SX_Example SX_Example.cpp)

# Link CasADi library
target_link_libraries(SX_Example casadi::casadi)