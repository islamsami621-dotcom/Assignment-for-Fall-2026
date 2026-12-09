#include <stdio.h>

void printFibonacci(int remaining, unsigned long long first,
                    unsigned long long second) {
    if (remaining <= 0)
        return;

    printf("%llu", first);
    if (remaining > 1)
        printf(" ");
    printFibonacci(remaining - 1, second, first + second);
}

int main(void) {
    int count;

    printf("Enter the number of Fibonacci terms (1-90): ");
    if (scanf("%d", &count) != 1 || count < 1 || count > 90) {
        printf("Please enter a number from 1 to 90.\n");
        return 1;
    }

    printFibonacci(count, 0, 1);
    printf("\n");
    return 0;
}
