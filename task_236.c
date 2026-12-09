#include <stdio.h>

long long reverseNumber(long long n, long long reversed) {
    if (n == 0)
        return reversed;
    return reverseNumber(n / 10, reversed * 10 + n % 10);
}

int main(void) {
    int number;
    long long magnitude;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    magnitude = number < 0 ? -(long long)number : number;
    printf("Reversed number = %s%lld\n", number < 0 ? "-" : "",
           reverseNumber(magnitude, 0));
    return 0;
}
