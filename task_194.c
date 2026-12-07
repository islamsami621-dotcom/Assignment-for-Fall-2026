#include <stdio.h>

int main() {
    int a, b, remainder;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    a = a < 0 ? -a : a;
    b = b < 0 ? -b : b;

    while (b != 0) {
        remainder = a % b;
        a = b;
        b = remainder;
    }
    printf("GCD = %d\n", a);
    return 0;
}