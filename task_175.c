#include <stdio.h>

int main() {
    int number = 25;
    int *ptr = &number;

    printf("Value = %d\n", number);
    printf("Address = %p\n", (void *)ptr);
    printf("Value using pointer = %d\n", *ptr);
    return 0;
}