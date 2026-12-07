#include <stdio.h>

int main() {
    int n, i, j, flag = 1;
    int a[10][10];

    printf("Enter size N: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i < j && a[i][j] != 0) {
                flag = 0;
            }
        }
    }

    if (flag == 1) {
        printf("Lower triangular matrix\n");
    } else {
        printf("Not lower triangular\n");
    }

    return 0;
}