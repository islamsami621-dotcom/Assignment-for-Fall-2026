#include <stdio.h>

int stringLength(char *str) {
    int length = 0;
    while (*(str + length) != '\0' && *(str + length) != '\n')
        length++;
    return length;
}

int main() {
    char str[200];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    printf("Length = %d\n", stringLength(str));
    return 0;
}