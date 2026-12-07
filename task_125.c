#include <stdio.h>

int main() {
    int r, c, i, j, zero = 0, nonzero = 0;
    int a[10][10];

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] == 0) {
                zero++;
            } else {
                nonzero++;
            }
        }
    }

    printf("Zeros = %d\n", zero);
    printf("Non-zeros = %d\n", nonzero);
    return 0;
}