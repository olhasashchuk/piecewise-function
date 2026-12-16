#include <fstream>
#include <iostream>
#include <stdexcept>
#include "fileInput.h"
#include "../../interface/colors.h"
#include "../../validation/validation.h"

using namespace std;

bool readFromFile(double &a, double &b, double &h, int &n) {
  ifstream inFile("data.txt");

  if (!inFile) {
    throw runtime_error("Error opening data.txt.");
  }

  inFile >> a >> b >> h >> n;

  if (inFile.fail()) {
    throw runtime_error("Error reading data from file.");
  }

  inFile >> ws;

  if (!inFile.eof()) {
    throw invalid_argument("Unexpected data in the input file.");
  }

  validateRange(a, b);
  validateStep(h);
  validateN(n);

  cout << GREEN << "\n--- PARAMETERS LOADED FROM FILE ---\n" << RESET;
  cout << "Starting value a = " << a << ", \n";
  cout << "Final value b (b >= a) = " << b << ", \n";
  cout << "Step h (h > 0) = " << h << ", \n";
  cout << "Integer n (n >= 3) = " << n << ", \n";
  return true;
}