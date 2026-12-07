#include <stdio.h>

int main() {
    int a, b, x, y, remainder, gcd, lcm;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    x = a < 0 ? -a : a;
    y = b < 0 ? -b : b;
    if (x == 0 || y == 0) {
        printf("LCM = 0\n");
        return 0;
    }

    a = x;
    b = y;
    while (b != 0) {
        remainder = a % b;
        a = b;
        b = remainder;
    }
    gcd = a;
    lcm = (x / gcd) * y;
    printf("LCM = %d\n", lcm);
    return 0;
}