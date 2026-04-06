
//*********************************************
// Student Name: Shreya Sivagnanasegaram
// Student Number: 21207791
//
// BME121 Lab: 9 Task: 2
//
// Filename: rational.h
// Date submitted: Tuesday, November 25th, 2025
//
// I hereby declare that this code, submitted
// for credit for the course BME121, is a product
// of my own efforts. This coded solution has
// not been plagiarized from other sources and
// as not been knowingly plagiarized by others.
//*********************************************

#ifndef RATIONAL_H
#define RATIONAL_H

class Rational {
public:
    Rational(const int num = 0, const int den = 1); // default constructor
    Rational addition(const Rational &);
    Rational subtraction(const Rational &);
    Rational multiplication(const Rational &);
    Rational division(const Rational &);
    void printRational(void);
    void printRationalAsFloating(void);

private:
    int numerator;
    int denominator;
    void reduction(void); // utility function
};

#endif
