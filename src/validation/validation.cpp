#include <cmath>
#include <iostream>

#include "validation.h"

using namespace std;

// Checks whether the input is valid.
bool isValidInput() {
  return !cin.fail() && cin.peek() == '\n';
}

// Resets the input stream and discards invalid input.
void clearInput() {
  cin.clear();
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Checks whether the value is a finite number.
bool isValidNumber(double value) {
  return isfinite(value);
}

// Checks whether the range is valid.
bool isValidRange(double a, double b) {
  return isValidNumber(a) &&
         isValidNumber(b) &&
         b >= a;
}

// Checks whether the step is positive.
bool isValidStep(double h) {
  return isValidNumber(h) && h > 0;
}

// Checks whether n satisfies the minimum value requirement.
bool isValidN(int n) {
  return n >= 3;
}