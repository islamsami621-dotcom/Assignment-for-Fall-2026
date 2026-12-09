#include <stdio.h>

unsigned long long factorial(unsigned int n) {
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

int main(void) {
    int n;

    printf("Enter a non-negative integer (0-20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) {
        printf("Please enter an integer from 0 to 20.\n");
        return 1;
    }

    printf("Factorial = %llu\n", factorial((unsigned int)n));
    return 0;
}
