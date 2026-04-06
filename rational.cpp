//*********************************************
// Student Name: Shreya Sivagnanasegaram
// Student Number: 21207791
//
// BME121 Lab: 9 Task: 2
//
// Filename: rational.cpp
// Date submitted: Tuesday, November 25th, 2025
//
// I hereby declare that this code, submitted
// for credit for the course BME121, is a product
// of my own efforts. This coded solution has
// not been plagiarized from other sources and
// as not been knowingly plagiarized by others.
//*********************************************

#include "rational.h"
#include <iostream>

using namespace std;

// --- Private Helper Function (GCD) ---
// This function calculates the greatest common divisor, needed for reduction.
// Using a standard GCD implementation (Euclidean algorithm).
int greatest_common_divisor(int a, int b) {
    // We only need the GCD magnitude for reduction, so use absolute values.
    a = abs(a);
    b = abs(b);
    while (b) {
        a %= b;
        swap(a, b);
    }
    return a;
}

// --- Private Member Function ---

// Reduces the rational number to its lowest terms and normalizes the sign.
void Rational::reduction(void) {
    // 1. Sign Normalization: Ensure the denominator is positive.
    // The negative sign should appear only at the beginning (i.e., on the numerator).
    if (denominator < 0) {
        numerator *= -1;
        denominator *= -1;
    }

    // The instructions guarantee no division by zero, so denominator > 0 here.

    // 2. Reduction: Divide by the GCD.
    int gcd = greatest_common_divisor(numerator, denominator);

    // Only reduce if gcd is > 1
    if (gcd > 1) {
        numerator /= gcd;
        denominator /= gcd;
    }
}

// --- Public Member Functions ---

// Constructor
// Initializes the numerator and denominator, then reduces the fraction.
Rational::Rational(const int num, const int den) {
    // Input constraints guarantee den != 0.
    numerator = num;
    denominator = den;

    // Reduce and normalize the sign upon construction.
    reduction();
}

// Addition
Rational Rational::addition(const Rational &other) {
    // (a/b) + (c/d) = (a*d + c*b) / (b*d)
    int result_num = numerator * other.denominator + other.numerator * denominator;
    int result_den = denominator * other.denominator;

    // Return a new Rational object. Reduction is done inside the constructor.
    return Rational(result_num, result_den);
}

// Subtraction
Rational Rational::subtraction(const Rational &other) {
    // (a/b) - (c/d) = (a*d - c*b) / (b*d)
    int result_num = numerator * other.denominator - other.numerator * denominator;
    int result_den = denominator * other.denominator;

    // Return a new Rational object.
    return Rational(result_num, result_den);
}

// Multiplication
Rational Rational::multiplication(const Rational &other) {
    // (a/b) * (c/d) = (a*c) / (b*d)
    int result_num = numerator * other.numerator;
    int result_den = denominator * other.denominator;

    // Return a new Rational object.
    return Rational(result_num, result_den);
}

// Division
Rational Rational::division(const Rational &other) {
    // (a/b) / (c/d) = (a*d) / (b*c)

    // Denominator in the result is (b*c). Since input constraints guarantee
    // no division by zero, we don't need to check if 'c' (other.numerator) is zero.
    int result_num = numerator * other.denominator;
    int result_den = denominator * other.numerator;

    // Return a new Rational object.
    return Rational(result_num, result_den);
}

// Prints the rational number in the form a/b
void Rational::printRational(void) {
    // Uses the required format: "Rational Value: a/b"
    cout << "Rational Value: ";
    cout << numerator << '/' << denominator;
}

// Prints the value in floating-point form
void Rational::printRationalAsFloating(void) {
    // Uses the required format: "Rational Value: floating_point"
    cout << "Rational Value: ";
    // Performs floating-point division
    cout << double(numerator) / denominator;
}