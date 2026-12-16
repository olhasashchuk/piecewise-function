#include <gtest/gtest.h>

#include "../src/calculator/calculator.h"

// Test the first branch of the function.
TEST(CalculatorTests, CalculateFunctionFirstBranch) {
  double actual = calculateFunction(-6, 3);
  double expected = 1791.0;

  EXPECT_DOUBLE_EQ(expected, actual);
}