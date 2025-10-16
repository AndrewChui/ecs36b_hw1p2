//
// Fraction.h
//
// DO NOT MODIFY THIS FILE
//
#ifndef FRACTION_H
#define FRACTION_H
#include<iostream>
class Fraction
{
  public:
    Fraction(void);
    Fraction(int a);
    Fraction(int a, int b);
    Fraction(const Fraction& x);
    Fraction& operator=(const Fraction& rhs);
    friend std::ostream& operator<< (std::ostream& os, const Fraction& x);

    int getNum(void) const;
    int getDen(void) const;

  private:
    int num, denom;
};
const Fraction operator+(const Fraction& a, const Fraction& b);
const Fraction operator-(const Fraction& a, const Fraction& b);
const Fraction operator-(const Fraction& a);
const Fraction operator*(const Fraction& a, const Fraction& b);
const Fraction operator/(const Fraction& a, const Fraction& b);
#endif
