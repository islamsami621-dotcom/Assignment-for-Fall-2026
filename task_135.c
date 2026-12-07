#include <stdio.h>

int main() {
    char str[100];
    int i = 0, digits = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        }
        i++;
    }

    printf("Digits = %d\n", digits);
    return 0;
}