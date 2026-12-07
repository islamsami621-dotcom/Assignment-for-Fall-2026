#include <stdio.h>

int main() {
    int num, original, digits = 0, remainder, sum = 0, power;

    printf("Enter a number: ");
    scanf("%d", &num);
    original = num;
    while (original > 0) {
        digits++;
        original /= 10;
    }
    original = num;
    while (original > 0) {
        remainder = original % 10;
        power = 1;
        for (int i = 0; i < digits; i++)
            power *= remainder;
        sum += power;
        original /= 10;
    }
    if (num >= 0 && sum == num)
        printf("Narcissistic number.\n");
    else
        printf("Not a narcissistic number.\n");
    return 0;
}
