#include <stdio.h>

int main() {
    int r, c, i, j, min;
    int a[10][10];

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    min = a[0][0];
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            if (a[i][j] < min) {
                min = a[i][j];
            }
        }
    }

    printf("Minimum = %d\n", min);
    return 0;
}