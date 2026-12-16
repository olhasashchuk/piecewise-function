#include <fstream>
#include <iostream>

#include "fileInput.h"
#include "../../interface/colors.h"
#include "../../validation/validation.h"

using namespace std;

bool readFromFile(double &a, double &b, double &h, int &n) {
  ifstream inFile("data.txt");

  if (!inFile) {
    cout << RED << "Error opening file.\n" << RESET;
    return false;
  }

  inFile >> a >> b >> h >> n;

  if (inFile.fail()) {
    cout << RED << "Error reading data from file.\n" << RESET;
    return false;
  }

  // Check the allowed parameter values.
  if (!isValidRange(a, b)) {
    cout << RED << "Error: b must be greater than or equal to a.\n" << RESET;
    return false;
  }

  if (!isValidStep(h)) {
    cout << RED << "Error: h must be greater than 0.\n" << RESET;
    return false;
  }

  if (!isValidN(n)) {
    cout << RED << "Error: n must be greater than or equal to 3.\n" << RESET;
    return false;
  }

  cout << GREEN << "\n--- PARAMETERS LOADED FROM FILE ---\n" << RESET;
  cout << "Starting value a = " << a << ", \n";
  cout << "Final value b (b >= a) = " << b << ", \n";
  cout << "Step h (h > 0) = " << h << ", \n";
  cout << "Integer n (n >= 3) = " << n << '\n';
  return true;
}