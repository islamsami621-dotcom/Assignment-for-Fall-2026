#include <stdio.h>

int isArmstrong(int n) {
    int original = n, remainder, sum = 0;

    while (n > 0) {
        remainder = n % 10;
        sum = sum + remainder * remainder * remainder;
        n = n / 10;
    }
    return original == sum;
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n >= 0 && isArmstrong(n))
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);

    return 0;
}