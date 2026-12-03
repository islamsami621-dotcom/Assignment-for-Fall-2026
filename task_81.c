#include <stdio.h>

int main() {
    int num;
    printf("Enter number : ");
    scanf("%d", &num);

    // Upper half (including middle row)
    for (int i = 1; i <= num; i++) {
        for (int j = 1; j <= num - i; j++) {
            printf(" ");
        }
        for (int k = 1; k <= 2 * i - 1; k++) {
            printf("*");
        }
        printf("\n");
    }
// lower half
    for (int i = num - 1; i >= 1; i--) {
        for (int j = 1; j <= num - i; j++) {
            printf(" ");
        }
        for (int k = 1; k <= 2 * i - 1; k++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}