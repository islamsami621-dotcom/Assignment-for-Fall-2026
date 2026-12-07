#include <stdio.h>

int main() {
    char str[200], smallest[100];
    int i = 0, len = 0, minLen = 1000, start = 0, minStart = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (1) {
        if (str[i] != ' ' && str[i] != '\0' && str[i] != '\n') {
            if (len == 0) start = i;
            len++;
        } else {
            if (len > 0 && len < minLen) {
                minLen = len;
                minStart = start;
            }
            len = 0;
            if (str[i] == '\0' || str[i] == '\n') break;
        }
        i++;
    }

    for (i = 0; i < minLen; i++) {
        smallest[i] = str[minStart + i];
    }
    smallest[minLen] = '\0';

    printf("Smallest word: %s\n", smallest);
    return 0;
}