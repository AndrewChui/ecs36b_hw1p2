//declaration
#include "Fraction.h"
#include <iostream>
#include <stdexcept>
using namespace std;

//helper function
int gcd(int a, int b);

//section 1: constructors
//Default constructor
Function::Fraction(void) //this function belongs to the fraction class
{
	num = 0;
	denom = 1;
}

//other constructors
Fraction::Fraction(int a)
{
	num = a; //we want to represent a whole number as a fraction
	denom = 1;
}

Fraction::Fraction(int a, int b)
{
	num = a;
	denom = b;
}

Fraction::Fraction(const Fraction& x) //copy constructor, Fraction& means "a reference to a Fraction object"
{
	num = x.num;
	denom = x.denom;
}

Fraction& Fraction::operator=(const Fraction& rhs) //assignment operator, rhs means right-hand side
{
	if (&rhs == this) return *this;
	//insert copy operations here
	//copy elements of rhs onto *this
	(*this).num = rhs.num;
	(*this).num = rhs.denom;
	return *this;
}

//section 2 :accessor functions
int Fraction::getNum(void)const //accessor for the num variable
{
	return num;
}

int Fraction::getDen(void)const
{
	return denom;
}

//section 3: gcd helper function
int gcd(int a, int b){
	int bigNum;
	int smallNum;
	int gcd;
	if(a > b){
		bigNum = a;
		smallNum = b;
	}
	else{
		bigNum = b;
		smallNum = a;
	}
	//1. find the gcd by keep dividing the smaller number by bigger number until the remainder is 0
	while (smallNum != 0){
		int remainder = bigNum % smallNum;
		bigNum = smallNum;
		smallNum = remainder;
	//1. Divide the bigger number by smaller number to get the remainder
	//int remainder = bigNum % smallNum;
	//2. if the remainder is not 0, smaller number
	//if(remainder != 0){
	//	bigNum = smallNum;
	//	smallNum = remainder;
	//}
	//else{
	//	gcd = smallNum;
	//}
	//3. return final gcd
	}
	gcd = BigNum;
	return gcd;
}

//section 4:arithmetic operator overloads //teaching the compiler how to add two fraction objects
const Fraction operator+(const Fraction& a, const Fraction& b)
{
	//create an object(new fraction?) inside the function
	Fraction final_fraction;

	//fill in its data(numerator and denominator
	final_fraction.num = a.num * b.denom + b.num * a.denom;
	final_fraction.denom = a.denom * b.denom;
 
	//return it in reduced form using GCD
	int gcd = gcd(final_fraction.num, final_fraction.denom);
	final_fraction.num /= gcd;
	final_fraction.denom /= gcd;

	//return final fraction
	return final_fraction; 
}

const Fraction operator-(const Fraction& a, const Fraction& b)//takes two fractions and returns their difference
{
	//same stuff as operator+ except this is subtraction
	Fraction final_fraction;

	//fill in its data(numerator and denominator
	final_fraction.num = a.num * b.denom - b.num * a.denom;
	final_fraction.denom = a.denom * b.denom;

	//return it in reduced form using GCD
	int gcd = gcd(final_fraction.num, final_fraction.denom);
	final_fraction.num /= gcd;
	final_fraction.denom /= gcd;

	//return final fraction
	return final_fraction;
}

const Fraction operator-(const Fraction& a)
{
	Fraction final_fraction;
	
	//fill in its data
	final_fraction.num = (-1) * a.num;
	final_fraction.denom = a.denom;

	//return it in reduced form using GCD
	int gcd = gcd(final_fraction.num, final_fraction.denom);
	final_fraction.num /= gcd;
	final_fraction.denom /= gcd;

	//return final fraction
	return final_fraction; 
}

const Fraction operator*(const Fraction& a, const Fraction& b)
{
	Fraction final_fraction;
	
	//fill in its data
	final_fraction.num = a.num * b.num;
	final_fraction.denom = a.denom * b.denom;

	//return it in reduced form using GCD
	int gcd = gcd(final_fraction.num, final_fraction.denom);
	final_fraction.num /= gcd;
	final_fraction.denom /= gcd;

	//return final fraction
	return final_fraction; 
}

const Fraction operator/(const Fraction& a, const Fraction& b)
{
	Fraction final_fraction;

	//fill in the data
	final_fraction.num = a.num * b.denom;
	final_fraction.denom = a.denom * b.num;

	//return it in reduced form
	int gcd = gcd(final_fraction.num, final_fraction.denom);
	final_fraction.num /= gcd;
	final_fraction.denom /= gcd;

	//return final fraction
	return final_fraction;
}

