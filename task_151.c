#include <stdio.h>

int main() {
    char str[100], ch;
    int i = 0, j = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    printf("Enter character to remove: ");
    scanf("%c", &ch);

    while (str[i] != '\0') {
        if (str[i] != ch) {
            str[j] = str[i];
            j++;
        }
        i++;
    }
    str[j] = '\0';

    printf("Updated string: %s", str);
    return 0;
}