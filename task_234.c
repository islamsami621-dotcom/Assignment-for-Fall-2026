#include <stdio.h>

long long sumNaturalNumbers(int n) {
    if (n <= 0)
        return 0;
    return n + sumNaturalNumbers(n - 1);
}

int main(void) {
    int n;

    printf("Enter a non-negative integer (0-10000): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 10000) {
        printf("Please enter an integer from 0 to 10000.\n");
        return 1;
    }

    printf("Sum = %lld\n", sumNaturalNumbers(n));
    return 0;
}
