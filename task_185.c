#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, *ptr;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    ptr = (int *)malloc(n * sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    for (i = 0; i < n; i++)
        *(ptr + i) = i + 1;
    for (i = 0; i < n; i++)
        printf("%d ", *(ptr + i));
    printf("\n");
    free(ptr);
    return 0;
}