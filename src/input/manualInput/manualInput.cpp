#include <iostream>
#include <limits>

#include "../../interface/colors.h"
#include "../../validation/validation.h"
#include "manualInput.h"

using namespace std;

bool readManualInput(double &a, double &b, double &h, int &n) {
  cout << BLUE << "\n---------- INPUT PARAMETERS ----------\n" << RESET;
  cout << "Enter a number and press Enter.\n";
  cout << "Use a dot for decimals, for example: 2.5\n";
  cout << "Requirements: b >= a, h > 0, n >= 3.\n\n";

  // Validate a.
  while (true) {
    cout << "Starting value a: ";
    cin >> a;

    if (cin.eof())
      return false;

    try {
      validateInput();
      validateNumber(a);
      break;
    } catch (const invalid_argument &e) {
      cout << RED << e.what() << "\n" << RESET;
      clearInput();
      cout << "\nRe-enter the a value: ";
      cin >> a;
    }
  }

  // Validate b.
  while (true) {
    cout << "Final value b (b >= a): ";
    cin >> b;

    if (cin.eof())
      return false;

    try {
      validateInput();
      validateNumber(b);
      validateRange(a, b);
      break;
    } catch (const invalid_argument &e) {
      cout << RED << e.what() << "\n" << RESET;
      clearInput();

      cout << "\nRe-enter the b value: ";
      cin >> b;
    }
  }

  // Validate h.
  while (true) {
    cout << "Step h (h > 0): ";
    cin >> h;

    if (cin.eof())
      return false;

    try {
      validateInput();
      validateNumber(h);
      validateStep(h);
      break;
    } catch (const invalid_argument &e) {
      cout << RED << e.what() << "\n" << RESET;
      clearInput();

      cout << "\nRe-enter the h value: ";
      cin >> h;
    }
  }

  // Validate n.

  while (true) {
    cout << "Integer n (n >= 3): ";
    cin >> n;
    if (cin.eof())
      return false;

    try {
      validateInput();
      validateNumber(n);
      validateN(n);
      break;
    } catch (const invalid_argument &e) {
      cout << RED << e.what() << "\n" << RESET;
      clearInput();

      cout << "\nRe-enter the n value: ";
      cin >> n;
    }
  }

  cout << "\n";
  cout << "\033[1mYour input parameters are:\033[0m\n";
  cout << "a = " << a << '\n';
  cout << "b = " << b << '\n';
  cout << "h = " << h << '\n';
  cout << "n = " << n << '\n';

  return true;
}
