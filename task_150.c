#include <stdio.h>

int main() {
    char str[100], oldCh, newCh;
    int i = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    printf("Enter character to replace: ");
    scanf(" %c", &oldCh);
    printf("Enter new character: ");
    scanf(" %c", &newCh);

    while (str[i] != '\0') {
        if (str[i] == oldCh) {
            str[i] = newCh;
        }
        i++;
    }

    printf("Updated string: %s", str);
    return 0;
}