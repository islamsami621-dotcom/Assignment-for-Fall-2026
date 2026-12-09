#include <stdio.h>

int sumDigits(long long n) {
    if (n < 0)
        n = -n;
    if (n < 10)
        return (int)n;
    return (int)(n % 10) + sumDigits(n / 10);
}

int main(void) {
    int number;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Sum of digits = %d\n", sumDigits(number));
    return 0;
}
