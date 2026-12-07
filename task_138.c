#include <stdio.h>

int main() {
    char str[100];
    int i = 0, upper = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            upper++;
        }
        i++;
    }

    printf("Uppercase letters = %d\n", upper);
    return 0;
}