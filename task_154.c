#include <stdio.h>

int main() {
    char str[200], largest[100];
    int i = 0, len = 0, maxLen = 0, start = 0, maxStart = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (1) {
        if (str[i] != ' ' && str[i] != '\0' && str[i] != '\n') {
            if (len == 0) start = i;
            len++;
        } else {
            if (len > maxLen) {
                maxLen = len;
                maxStart = start;
            }
            len = 0;
            if (str[i] == '\0' || str[i] == '\n') break;
        }
        i++;
    }

    for (i = 0; i < maxLen; i++) {
        largest[i] = str[maxStart + i];
    }
    largest[maxLen] = '\0';

    printf("Largest word: %s\n", largest);
    return 0;
}