#include <stdio.h>

double power(double base, unsigned int exponent) {
    double half;

    if (exponent == 0)
        return 1.0;
    half = power(base, exponent / 2);
    if (exponent % 2 == 0)
        return half * half;
    return base * half * half;
}

int main(void) {
    double base, result;
    int exponent;
    unsigned int magnitude;

    printf("Enter the base and integer exponent: ");
    if (scanf("%lf %d", &base, &exponent) != 2) {
        printf("Invalid input.\n");
        return 1;
    }
    if (base == 0.0 && exponent < 0) {
        printf("Zero cannot be raised to a negative exponent.\n");
        return 1;
    }

    magnitude = exponent < 0 ? (unsigned int)(-(long long)exponent)
                             : (unsigned int)exponent;
    result = power(base, magnitude);
    if (exponent < 0)
        result = 1.0 / result;

    printf("Result = %.10g\n", result);
    return 0;
}
