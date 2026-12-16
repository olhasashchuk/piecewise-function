#!/bin/bash

set -e

# Run commands from the project root.
cd "$(dirname "$0")"

# Configure the testing environment.
cmake -S . -B build-tests

# Compile unit tests.
cmake --build build-tests

# Run unit tests.
./build-tests/unit_tests