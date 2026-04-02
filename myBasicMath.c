#include "myBasicMath.h"

int my_math_errno;

long long fact(int x) {
    int res = 1;
    for (int i = 1; i <= x; ++i) {
        res *= i;
    } 
    return res;
}

double power(double base, long long exponent) {
    double result = 1.0;
    
    //negative exponents handling
    if (exponent < 0) {
        base = 1.0 / base;
        exponent = -exponent;
    }

    //basic casses handling
    if (exponent == 0) return 1.0;
    if (base == 0.0) return 0.0;


    while (exponent > 0) {
        if (exponent % 2 == 1) {
            result *= base;
        }
        base *= base;
        exponent /= 2;
    }

    int base_aux = base;
    int exponent_aux = exponent;
    if ((int)exponent_aux == exponent) {
        for (int n = 0; n < exponent; ++n) {
            result *= base;
        }
    }

    if ((int)exponent_aux != exponent) {

    }

    return result;
}

double log(double x) {
    my_math_errno = MY_MATH_OK;
    if (x <= 0) {
        my_math_errno = MY_MATH_DOMAIN;
        return 0.0;
    }
    if (x == 1) {
        return 0.0;
    }

    double y = (x - 1.0) / (x + 1.0);
    double y_squared = y * y;

    double sum = 0.0;
    double term = y;
    int n = 1;

    for (int i = 0; i < 20; ++i) {
        sum += term / n;
        term *= y_squared;
        n += 2;
    }
    return 2.0 * sum;
}

double exp(double x) {
    double sum = 1.0;
    double term = 1.0;

    for (int n = 1; n < 30; ++n) {
        term = term * x / n;
        sum += term;
    }
    return sum;
}

double sin(double x){
    double sum = 0;
    for (int n = 0; n <= 3; ++n) {
        sum += power(-1, n) * power(x, 2 * n + 1) / fact(2 * n + 1);
    }
    return sum;
}

double cos(double x){
    double sum = 0;
    for (int n = 0; n <= 3; ++n) {
        sum += power(-1, n) * power(x, 2 * n) / fact(2 * n);
    }
    return sum;
}

double tan(double x) {
    return sin(x) / cos(x);
}

double cot(double x) {
    return cos(x) / sin(x);
}

//sinh = (e^x - e^-x) / 2
double sinh(double x) {
    double up = exp(x) - exp(-x);
    return up / 2;
}

//cosh = (e^x + e^-x) / 2
double cosh(double x) {
    double up = exp(x) + exp(-x);
    return up / 2;
}

//sinc(x) = sin(pix) / pix
double sinc(double x) {
    return sin(pi_val * x) / (pi_val * x);
}

//cosc(x) = cos(pix) / pix
double cosc(double x) {
    return cos(pi_val * x) / (pi_val * x);
}

int main () {
    printf("%lf\n", cos(pi_val));
    printf("%lf\n", sin(pi_val / 2));
    return 0;
}