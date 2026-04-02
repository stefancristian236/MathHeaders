#ifndef MY_BASIC_MATH_H
#define MY_BASIC_MATH_H

const static double e_val = 2.7182818284;
const static double pi_val = 3.1415926535;

//error code table
enum errors {
    MY_MATH_OK = 0,
    MY_MATH_DIV_ZERO = -900,
    MY_MATH_DOMAIN = -901,
    MY_MATH_OVERFLOW = -902
};

extern int my_math_errno;

long long fact(int x);

double power(double base, long long exponent);

double sin(double x);

double cos(double x);

double tan(double x);

double cot(double x);

double log(double x);

double exp(double x);

double sinh(double x);

double cosh(double x);

double sinc(double x);

double cosc(double x);

#endif