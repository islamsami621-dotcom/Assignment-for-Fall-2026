#include <stdio.h>

int findGCD(int a, int b) {
    int remainder;

    while (b != 0) {
        remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("GCD = %d\n", findGCD(a < 0 ? -a : a, b < 0 ? -b : b));

    return 0;
}