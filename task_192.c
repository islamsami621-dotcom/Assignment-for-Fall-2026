#include <stdio.h>

int main() {
    int num, i, prime = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 2)
        prime = 0;
    for (i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            prime = 0;
            break;
        }
    }

    if (prime)
        printf("Prime number.\n");
    else
        printf("Not a prime number.\n");
    return 0;
}