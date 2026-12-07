#include <stdio.h>

int main() {
    char str[100];
    int freq[256] = {0};
    int i = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n') {
        freq[(unsigned char)str[i]]++;
        i++;
    }

    printf("Duplicate characters: ");
    for (i = 0; i < 256; i++) {
        if (freq[i] > 1) {
            printf("'%c' ", i);
        }
    }
    printf("\n");

    return 0;
}