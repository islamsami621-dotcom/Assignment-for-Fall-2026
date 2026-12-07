#include <stdio.h>

int main() {
    int n, i, j, sum = 0;
    int a[10][10];

    printf("Enter size N: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            if (i + j == n - 1) {
                sum = sum + a[i][j];
            }
        }
    }

    printf("Secondary diagonal sum = %d\n", sum);
    return 0;
}