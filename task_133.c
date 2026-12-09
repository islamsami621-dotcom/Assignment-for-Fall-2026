#include <stdio.h>

int main() {
    char str[100];
    int i = 0, v = 0;

    printf("Enter a string: ");
    gets(str);

    while (str[i] != '\0') {
        char c = str[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            v++;
        }
        i++;
    }

    printf("Vowels: %d\n", v);
    return 0;
}