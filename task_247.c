#include <stdio.h>

int main(void) {
    FILE *file = fopen("data.txt", "r");
    long long lines = 0;
    int character, lastCharacter = '\n';

    if (file == NULL) {
        perror("Could not open data.txt");
        return 1;
    }

    while ((character = fgetc(file)) != EOF) {
        if (character == '\n')
            lines++;
        lastCharacter = character;
    }

    if (ferror(file)) {
        perror("Could not read data.txt");
        fclose(file);
        return 1;
    }
    if (lastCharacter != '\n')
        lines++;
    if (fclose(file) != 0) {
        perror("Could not close data.txt");
        return 1;
    }

    printf("Number of lines = %lld\n", lines);
    return 0;
}
