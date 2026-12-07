#include <stdio.h>

int main() {
    int num, i;
    long long sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);
    for (i = 1; i <= num; i++)
        sum += i * i;
    printf("Sum of squares = %lld\n", sum);
    return 0;
}
