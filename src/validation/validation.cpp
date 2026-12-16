#include <cmath>
#include <iostream>
#include <limits>
#include <stdexcept>

#include "validation.h"

using namespace std;

// Checks whether the input is valid
bool isValidInput() {
  return !cin.fail() && cin.peek() == '\n';
}

// Resets the input stream and discards invalid input
void clearInput() {
  cin.clear();
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Checks whether the value is a finite number
bool isValidNumber(double value) {
  return isfinite(value);
}

// Checks whether the range is valid
bool isValidRange(double a, double b) {
  return isValidNumber(a) &&
         isValidNumber(b) &&
         b >= a;
}

// Checks whether the step is positive
bool isValidStep(double h) {
  return isValidNumber(h) && h > 0;
}

// Checks whether n satisfies the minimum value requirement.
bool isValidN(int n) {
  return n >= 3;
}

// Validates the input format
void validateInput() {
  if (!isValidInput()) {
    throw invalid_argument("Invalid input format.");
  }
}

// Validates a numeric value
void validateNumber(double value) {
  if (!isValidNumber(value)) {
    throw invalid_argument("The value must be a finite number.");
  }
}

// Validates the range
void validateRange(double a, double b) {
  validateNumber(a);
  validateNumber(b);

  if (!isValidRange(a, b)) {
    throw invalid_argument(
        "b must be greater than or equal to a.");
  }
}

// Validates the step
void validateStep(double h) {
  validateNumber(h);

  if (!isValidStep(h)) {
    throw invalid_argument("h must be greater than 0.");
  }
}

// Validates n
void validateN(int n) {
  if (!isValidN(n)) {
    throw invalid_argument(
        "n must be greater than or equal to 3.");
  }
}