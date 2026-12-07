#include <stdio.h>

int main() {
    char str[100];
    int i = 0, lower = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (str[i] >= 'a' && str[i] <= 'z') {
            lower++;
        }
        i++;
    }

    printf("Lowercase letters = %d\n", lower);
    return 0;
}