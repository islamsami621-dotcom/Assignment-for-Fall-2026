#include <stdio.h>

int main() {
    int num, square, lastDigits, divisor = 10;

    printf("Enter a number: ");
    scanf("%d", &num);
    square = num * num;
    if (num < 10)
        divisor = 10;
    else if (num < 100)
        divisor = 100;
    else
        divisor = 1000;
    lastDigits = square % divisor;

    if (lastDigits == num)
        printf("Automorphic number.\n");
    else
        printf("Not an automorphic number.\n");
    return 0;
}
