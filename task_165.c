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

int findLCM(int a, int b) {
    a = a < 0 ? -a : a;
    b = b < 0 ? -b : b;

    if (a == 0 || b == 0)
        return 0;
    return (a / findGCD(a, b)) * b;
}

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("LCM = %d\n", findLCM(a, b));

    return 0;
}