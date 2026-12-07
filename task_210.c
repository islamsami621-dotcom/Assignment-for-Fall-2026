#include <stdio.h>

int main() {
    int num, i;
    long long sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);
    for (i = 1; i <= num; i++)
        sum += i * i * i;
    printf("Sum of cubes = %lld\n", sum);
    return 0;
}
