#include <stdio.h>

int main(void) {
    FILE *file = fopen("data.txt", "r");
    long long characters = 0;
    int character;

    if (file == NULL) {
        perror("Could not open data.txt");
        return 1;
    }

    while ((character = fgetc(file)) != EOF)
        characters++;

    if (ferror(file)) {
        perror("Could not read data.txt");
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0) {
        perror("Could not close data.txt");
        return 1;
    }

    printf("Number of characters = %lld\n", characters);
    return 0;
}
