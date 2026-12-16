#include <gtest/gtest.h>

#include "../src/calculator/calculator.h"

// Test the first branch of the function
TEST(CalculatorTests, CalculateFunctionFirstBranch) {
  double actual = calculateFunction(-6, 3);
  double expected = 1791.0;

  EXPECT_DOUBLE_EQ(expected, actual);
}

// Test the first branch with another negative value
TEST(CalculatorTests, CalculateFunctionNegativeX) {
  double actual = calculateFunction(-10, 3);
  double expected = 4591.0;

  EXPECT_DOUBLE_EQ(expected, actual);
}

// Test the first branch with a larger value of n
TEST(CalculatorTests, CalculateFunctionFirstBranchN4) {
  double actual = calculateFunction(-6, 4);
  double expected = 1839.0;

  EXPECT_DOUBLE_EQ(expected, actual);
}

// Test the boundary value x = -5
TEST(CalculatorTests, CalculateFunctionBoundary) {
  double actual = calculateFunction(-5, 3);
  double expected = 10.0 / 29.0;

  EXPECT_DOUBLE_EQ(expected, actual);
}

// Test the second branch with a negative value
TEST(CalculatorTests, CalculateFunctionSecondBranch) {
  double actual = calculateFunction(-4, 3);
  double expected = 0.5;

  EXPECT_DOUBLE_EQ(expected, actual);
}

// Test the function with x = 0
TEST(CalculatorTests, CalculateFunctionZeroX) {
  double actual = calculateFunction(0, 3);
  double expected = 2.5;

  EXPECT_DOUBLE_EQ(expected, actual);
}

// Test the function with a positive value
TEST(CalculatorTests, CalculateFunctionPositiveX) {
  double actual = calculateFunction(2, 3);
  double expected = 1.25;

  EXPECT_DOUBLE_EQ(expected, actual);
}

// Test nested loops with n = 4
TEST(CalculatorTests, CalculateFunctionNestedLoops) {
  double actual = calculateFunction(0, 4);
  double expected = 1.5625;

  EXPECT_DOUBLE_EQ(expected, actual);
}