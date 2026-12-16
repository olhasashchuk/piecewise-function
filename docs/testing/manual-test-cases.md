# Manual Testing

## 1. Objective

The objective of manual testing is to verify that the Piecewise
Function Calculator works correctly and meets the functional
requirements defined in the Software Requirements Specification (SRS).

## 2. Testing Environment

- Operating System: macOS
- Programming Language: C++17
- Compiler: Apple Clang
- IDE: Visual Studio Code
- Testing Type: Manual Functional Testing

## 3. Test Cases

### 3.1 Main Menu

| ID | Test Case | Input / Action | Expected Result | Status |
| --- | --- | --- | --- | --- |
| MT-01 | Start application | Run the application | Quick guide and main menu are displayed | Passed |
| MT-02 | Invalid menu option | Enter `5` | Error message is displayed and the menu is repeated | Passed |
| MT-03 | Invalid menu format | Enter `abc` | Error message is displayed and the menu is repeated | Passed |

### 3.2 Input Source Menu

| ID | Test Case | Input / Action | Expected Result | Status |
| --- | --- | --- | --- | --- |
| MT-04 | Open input source menu | Select `1` in the main menu | Input source menu is displayed | Passed |
| MT-05 | Return to main menu | Select `3` in the input source menu | Main menu is displayed without calculation | Passed |

### 3.3 Manual Input

| ID | Test Case | Input / Action | Expected Result | Status |
| --- | --- | --- | --- | --- |
| MT-06 | Valid input | a = -6, b = -5, h = 1, n = 3 | Parameters are accepted and calculation starts | Passed |
| MT-07 | Invalid numeric format | a = abc | Error message is displayed and a is requested again | Passed |
| MT-08 | Invalid range | a = 5, b = 2 | Error message is displayed and b is requested again | Passed |
| MT-09 | Zero step | h = 0 | Error message is displayed and h is requested again | Passed |
| MT-10 | Negative step | h = -1 | Error message is displayed and h is requested again | Passed |
| MT-11 | Invalid integer value | n = 2 | Error message is displayed and n is requested again | Passed |
| MT-12 | Invalid integer format | n = 3.5 | Error message is displayed and n is requested again | Passed |

### 3.4 File Input

| ID | Test Case | Input / Action | Expected Result | Status |
| --- | --- | --- | --- | --- |
| MT-13 | Valid file input | File contains `-6 -5 1 3`; enter `y` | Parameters are displayed and calculation starts | Passed |
| MT-14 | Reject loaded parameters | Load valid parameters; enter `n` | Application switches to manual input | Passed |
| MT-15 | Invalid confirmation | Enter `abc` | Error message is displayed and confirmation is requested again | Passed |
| MT-16 | Missing input file | Rename `data.txt` | File error is displayed and application returns to the main menu | Passed |
| MT-17 | Invalid file format | File contains `abc -5 1 3` | Error message is displayed and application returns to the main menu | Passed |
| MT-18 | Invalid file parameters | File contains `-6 -5 0 3` | Validation error is displayed and application returns to the main menu | Passed |
| MT-19 | Unexpected file data | File contains `-6 -5 1 3 10` | Error message is displayed and application returns to the main menu | Passed |

### 3.5 Calculation and Output

| ID | Test Case | Input / Action | Expected Result | Status |
| --- | --- | --- | --- | --- |
| MT-20 | Both function branches | a = -6, b = -5, h = 1, n = 3 | Two results are displayed: 1791 and approximately 0.344828 | Passed |
| MT-21 | Equal range boundaries | a = 0, b = 0, h = 1, n = 3 | One result is displayed: y = 2.5 | Passed |
| MT-22 | Save calculation results | Complete a valid calculation | Input parameters and results are saved to `result.txt` | Passed |
| MT-23 | Overwrite output file | Perform another calculation with different parameters | Previous results are replaced with new results | Passed |

### 3.6 Program Information and Exit

| ID | Test Case | Input / Action | Expected Result | Status |
| --- | --- | --- | --- | --- |
| MT-24 | About the program | Select `2` in the main menu | Program information is displayed and application returns to the main menu | Passed |
| MT-25 | Exit application | Select `3` in the main menu | Application terminates successfully | Passed |

## 4. Testing Results

| Metric | Result |
| --- | ---: |
| Total test cases | 25 |
| Passed | 0 |
| Failed | 0 |
| Passed | 25 |

## 5. Conclusion

Manual testing results will be documented after all test cases
have been executed.