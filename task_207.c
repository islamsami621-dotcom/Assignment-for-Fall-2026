#include <stdio.h>

int main() {
    int num, i, root = 0;

    printf("Enter a number: ");
    scanf("%d", &num);
    if (num < 0) {
        printf("Square root is not real.\n");
        return 0;
    }
    for (i = 0; i * i <= num; i++)
        root = i;
    printf("Square root = %d\n", root);
    return 0;
}
