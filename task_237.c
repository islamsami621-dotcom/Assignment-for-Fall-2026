#include <stdio.h>

long long gcd(long long a, long long b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

int main(void) {
    int first, second;
    long long a, b;

    printf("Enter two integers: ");
    if (scanf("%d %d", &first, &second) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    a = first < 0 ? -(long long)first : first;
    b = second < 0 ? -(long long)second : second;
    printf("GCD = %lld\n", gcd(a, b));
    return 0;
}
