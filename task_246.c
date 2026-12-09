#include <ctype.h>
#include <stdio.h>

int main(void) {
    FILE *file = fopen("data.txt", "r");
    long long words = 0;
    int character, inWord = 0;

    if (file == NULL) {
        perror("Could not open data.txt");
        return 1;
    }

    while ((character = fgetc(file)) != EOF) {
        if (isspace((unsigned char)character)) {
            inWord = 0;
        } else if (!inWord) {
            words++;
            inWord = 1;
        }
    }

    if (ferror(file)) {
        perror("Could not read data.txt");
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0) {
        perror("Could not close data.txt");
        return 1;
    }

    printf("Number of words = %lld\n", words);
    return 0;
}
