cmake_minimum_required(VERSION 3.24)

project(PiecewiseFunctionTests LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Download Google Test.
include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.17.0.zip
    DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)

FetchContent_MakeAvailable(googletest)

# Enable testing.
enable_testing()

# Create the test executable.
add_executable(
    unit_tests
    tests/calculator_tests.cpp
    tests/validation_tests.cpp
    src/calculator/calculator.cpp
    src/validation/validation.cpp
)

# Link Google Test.
target_link_libraries(unit_tests GTest::gtest_main)

# Register unit tests.
include(GoogleTest)
gtest_discover_tests(unit_tests)