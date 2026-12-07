#include <stdio.h>

int main() {
    char str[100];
    int i = 0, words = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n') {
        if (str[i] != ' ' && (i == 0 || str[i - 1] == ' ')) {
            words++;
        }
        i++;
    }

    printf("Words = %d\n", words);
    return 0;
}