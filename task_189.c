#include <stdio.h>

int main() {
    int value = 10;
    int *ptr = &value;
    int **doublePtr = &ptr;

    printf("Value = %d\n", **doublePtr);
    printf("Address of pointer = %p\n", (void *)doublePtr);
    return 0;
}