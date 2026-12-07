#include <stdio.h>

int main() {
    int num, i;
    long long sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);
    for (i = 1; i <= num; i++)
        sum += i;
    printf("Sum = %lld\n", sum);
    return 0;
}
