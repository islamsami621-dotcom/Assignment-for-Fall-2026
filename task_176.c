#include <stdio.h>

int main() {
    int value = 50;
    int *ptr = &value;

    printf("Variable value = %d\n", value);
    printf("Value through pointer = %d\n", *ptr);
    return 0;
}