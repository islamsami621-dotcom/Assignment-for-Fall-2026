#include <stdio.h>

int main() {
    int num, remainder, sum = 0, product = 1;

    printf("Enter a number: ");
    scanf("%d", &num);
    while (num > 0) {
        remainder = num % 10;
        sum += remainder;
        product *= remainder;
        num /= 10;
    }
    if (sum == product)
        printf("Spy number.\n");
    else
        printf("Not a spy number.\n");
    return 0;
}
