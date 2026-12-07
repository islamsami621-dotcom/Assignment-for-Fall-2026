#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr, oldSize, newSize;

    printf("Enter initial size: ");
    scanf("%d", &oldSize);
    ptr = (int *)malloc(oldSize * sizeof(int));
    if (ptr == NULL)
        return 1;

    printf("Enter new size: ");
    scanf("%d", &newSize);
    ptr = (int *)realloc(ptr, newSize * sizeof(int));
    if (ptr == NULL)
        return 1;

    printf("Memory resized successfully to %d integers.\n", newSize);
    free(ptr);
    return 0;
}