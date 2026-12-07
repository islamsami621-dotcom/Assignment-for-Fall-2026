#include <stdio.h>

long long factorial(int n) {
    long long result = 1;
    int i;

    for (i = 1; i <= n; i++)
        result = result * i;
    return result;
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
        printf("Factorial is not defined for negative numbers.\n");
    else
        printf("Factorial = %lld\n", factorial(n));

    return 0;
}