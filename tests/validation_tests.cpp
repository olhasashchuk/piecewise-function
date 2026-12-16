#include <gtest/gtest.h>
#include <limits>
#include <stdexcept>

#include "../src/validation/validation.h"

using namespace std;

// Test valid numeric values.
TEST(ValidationTests, IsValidNumberValidValues) {
  EXPECT_TRUE(isValidNumber(5.5));
  EXPECT_TRUE(isValidNumber(-5.5));
  EXPECT_TRUE(isValidNumber(0.0));
}

// Test infinity.
TEST(ValidationTests, IsValidNumberInfinity) {
  double value = numeric_limits<double>::infinity();

  EXPECT_FALSE(isValidNumber(value));
}

// Test NaN.
TEST(ValidationTests, IsValidNumberNaN) {
  double value = numeric_limits<double>::quiet_NaN();

  EXPECT_FALSE(isValidNumber(value));
}

// Test a valid range.
TEST(ValidationTests, IsValidRangeValid) {
  EXPECT_TRUE(isValidRange(-6, -5));
}

// Test equal boundaries.
TEST(ValidationTests, IsValidRangeEqualBoundaries) {
  EXPECT_TRUE(isValidRange(5, 5));
}

// Test an invalid range.
TEST(ValidationTests, IsValidRangeInvalid) {
  EXPECT_FALSE(isValidRange(5, 2));
}

// Test a positive step.
TEST(ValidationTests, IsValidStepPositive) {
  EXPECT_TRUE(isValidStep(1.0));
  EXPECT_TRUE(isValidStep(0.5));
}

// Test a zero step.
TEST(ValidationTests, IsValidStepZero) {
  EXPECT_FALSE(isValidStep(0.0));
}

// Test a negative step.
TEST(ValidationTests, IsValidStepNegative) {
  EXPECT_FALSE(isValidStep(-1.0));
}

// Test a valid n.
TEST(ValidationTests, IsValidNValid) {
  EXPECT_TRUE(isValidN(5));
}

// Test the minimum allowed n.
TEST(ValidationTests, IsValidNBoundary) {
  EXPECT_TRUE(isValidN(3));
}

// Test invalid n values.
TEST(ValidationTests, IsValidNInvalid) {
  EXPECT_FALSE(isValidN(2));
  EXPECT_FALSE(isValidN(0));
  EXPECT_FALSE(isValidN(-1));
}

// Test a valid numeric value.
TEST(ExceptionTests, ValidateNumberValid) {
  EXPECT_NO_THROW(validateNumber(5.5));
}

// Test an invalid numeric value.
TEST(ExceptionTests, ValidateNumberInvalid) {
  double value = numeric_limits<double>::infinity();

  EXPECT_THROW(validateNumber(value), invalid_argument);
}

// Test a valid range.
TEST(ExceptionTests, ValidateRangeValid) {
  EXPECT_NO_THROW(validateRange(-6, -5));
}

// Test an invalid range.
TEST(ExceptionTests, ValidateRangeInvalid) {
  EXPECT_THROW(validateRange(5, 2), invalid_argument);
}

// Test a valid step.
TEST(ExceptionTests, ValidateStepValid) {
  EXPECT_NO_THROW(validateStep(1.0));
}

// Test a zero step.
TEST(ExceptionTests, ValidateStepZero) {
  EXPECT_THROW(validateStep(0.0), invalid_argument);
}

// Test a negative step.
TEST(ExceptionTests, ValidateStepNegative) {
  EXPECT_THROW(validateStep(-1.0), invalid_argument);
}

// Test a valid n.
TEST(ExceptionTests, ValidateNValid) {
  EXPECT_NO_THROW(validateN(3));
}

// Test an invalid n.
TEST(ExceptionTests, ValidateNInvalid) {
  EXPECT_THROW(validateN(2), invalid_argument);
}