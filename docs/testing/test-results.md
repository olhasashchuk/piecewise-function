# Testing Results

## 1. Objective

The objective of testing was to verify the correctness
of mathematical calculations, input validation,
exception handling and application functionality.

## 2. Testing Environment

- Operating System: macOS
- Programming Language: C++17
- Compiler: Apple Clang
- IDE: Visual Studio Code
- Testing Framework: Google Test
- Build Tool: CMake

## 3. Unit Testing Results

| Test Suite | Total | Passed | Failed |
| --- | ---: | ---: | ---: |
| CalculatorTests | 8 | 8 | 0 |
| ValidationTests | 12 | 12 | 0 |
| ExceptionTests | 9 | 9 | 0 |
| Total | 29 | 29 | 0 |

## 4. Failed Test Demonstration

To demonstrate the error detection mechanism of Google
Test, the expected result of one unit test was
intentionally changed from 1791 to 1800.

The test framework detected the difference between
the expected and actual results.

| Metric | Result |
| --- | ---: |
| Total tests | 29 |
| Passed | 28 |
| Failed | 1 |

After the demonstration, the correct expected value
was restored and all unit tests were executed again.

## 5. Manual Testing Results

Manual testing was performed to verify application
functionality according to the SRS.

| Category | Total | Passed | Failed |
| --- | ---: | ---: | ---: |
| Main Menu | 3 | 3 | 0 |
| Input Source Menu | 2 | 2 | 0 |
| Manual Input | 7 | 7 | 0 |
| File Input | 7 | 7 | 0 |
| Calculation and Output | 4 | 4 | 0 |
| Program Information and Exit | 2 | 2 | 0 |
| Total | 25 | 25 | 0 |

Detailed test cases are available in
[Manual Testing](manual-test-cases.md).

## 6. Final Testing Results

| Testing Type | Total | Passed | Failed |
| --- | ---: | ---: | ---: |
| Unit Testing | 29 | 29 | 0 |
| Manual Testing | 25 | 25 | 0 |
| Total | 54 | 54 | 0 |

## 7. Conclusion

Unit and manual testing were performed successfully.

The implemented tests verified mathematical
calculations, input validation, exception handling,
file operations and user interaction.

The intentionally failed unit test demonstrated
that Google Test correctly detects discrepancies
between expected and actual results.

After restoring the correct expected value, all
implemented tests passed successfully.