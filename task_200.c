#include <stdio.h>

int main() {
    int num, original, remainder, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);
    original = num;
    while (num > 0) {
        remainder = num % 10;
        sum += remainder;
        num /= 10;
    }
    if (original > 0 && original % sum == 0)
        printf("Harshad number.\n");
    else
        printf("Not a Harshad number.\n");
    return 0;
}
