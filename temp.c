#include <stdio.h>

int main() {
    int num;
    printf("Enter your number: ");
    scanf("%d", &num);

    for (int i = 1; i <= num; i++) {
        // Print leading spaces
        for (int j = 1; j <= num - i; j++) {
            printf(" ");
        }

        int val = 1; // First number in every row is always 1
        for (int k = 1; k <= i; k++) {
            printf("%d ", val);
            val = val * (i - k) / k;
        }

        printf("\n");
    }

    return 0;
}