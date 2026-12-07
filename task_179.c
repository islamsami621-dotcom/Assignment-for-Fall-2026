#include <stdio.h>

void findMinMax(int *a, int *b, int *minimum, int *maximum) {
    if (*a < *b) {
        *minimum = *a;
        *maximum = *b;
    } else {
        *minimum = *b;
        *maximum = *a;
    }
}

int main() {
    int a, b, minimum, maximum;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    findMinMax(&a, &b, &minimum, &maximum);
    printf("Minimum = %d\nMaximum = %d\n", minimum, maximum);
    return 0;
}