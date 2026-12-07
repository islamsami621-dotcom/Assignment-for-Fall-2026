#include <stdio.h>

int main() {
    int num, remainder, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);
    if (num < 0)
        num = -num;
    while (num > 0) {
        remainder = num % 10;
        if (remainder % 2 == 0)
            sum += remainder;
        num /= 10;
    }
    printf("Sum of even digits = %d\n", sum);
    return 0;
}
