#include <stdio.h>

int main() {
    int base, exponent, i;
    long long result = 1;

    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exponent);
    if (exponent < 0) {
        printf("Exponent must be non-negative.\n");
        return 0;
    }
    for (i = 0; i < exponent; i++)
        result *= base;
    printf("Power = %lld\n", result);
    return 0;
}
