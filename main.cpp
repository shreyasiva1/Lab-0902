#include "rational.h"
#include <iostream>
#include <iomanip> // Needed for std::fixed and std::setprecision

using namespace std;

int main() {
    // Set precision to two decimal places for floating-point output, as required by the instructions.
    cout << fixed << setprecision(2);

    // --- 1. Test Constructors and Reduction ---
    cout << "--- Test 1: Construction & Reduction (2/4 -> 1/2) ---" << endl;
    Rational r1(2, 4);
    r1.printRational();
    cout << endl; // Expected output: Rational Value: 1/2

    cout << "\n--- Test 2: Negative Sign Normalization (1/-2 -> -1/2) ---" << endl;
    Rational r2(1, -2);
    r2.printRational();
    cout << endl; // Expected output: Rational Value: -1/2
    r2.printRationalAsFloating();
    cout << endl; // Expected output: Rational Value: -0.50

    cout << "\n--- Test 3: Large Reduction (-100/40) ---" << endl;
    Rational r3(-100, 40);
    r3.printRational();
    cout << endl; // Expected output: Rational Value: -5/2
    r3.printRationalAsFloating();
    cout << endl; // Expected output: Rational Value: -2.50

    // --- 2. Test Arithmetic Operations ---

    // Let's use 1/2 (r1) and 1/3 (r4) for clear arithmetic results
    Rational r4(1, 3);
    r4.printRational();
    cout << endl; // Rational Value: 1/3

    cout << "\n--- Test 4: Addition (1/2 + 1/3 = 5/6) ---" << endl;
    Rational r_add = r1.addition(r4);
    r_add.printRational();
    cout << endl; // Expected output: Rational Value: 5/6

    cout << "\n--- Test 5: Subtraction (1/2 - 1/3 = 1/6) ---" << endl;
    Rational r_sub = r1.subtraction(r4);
    r_sub.printRational();
    cout << endl; // Expected output: Rational Value: 1/6

    cout << "\n--- Test 6: Multiplication (1/2 * 1/3 = 1/6) ---" << endl;
    Rational r_mul = r1.multiplication(r4);
    r_mul.printRational();
    cout << endl; // Expected output: Rational Value: 1/6

    cout << "\n--- Test 7: Division (1/2 / 1/3 = 3/2) ---" << endl;
    Rational r_div = r1.division(r4);
    r_div.printRational();
    cout << endl; // Expected output: Rational Value: 3/2

    cout << "\n--- Test 8: Division with Negative Input (-1/2 / 1/3 = -3/2) ---" << endl;
    Rational r_div_neg = r2.division(r4);
    r_div_neg.printRational();
    cout << endl; // Expected output: Rational Value: -3/2
    r_div_neg.printRationalAsFloating();
    cout << endl; // Expected output: Rational Value: -1.50

    cout << "\n--- End of Tests ---" << endl;

    return 0;
}