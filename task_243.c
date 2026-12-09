#include <stdio.h>

int main(void) {
    FILE *file = fopen("data.txt", "r");
    int character;

    if (file == NULL) {
        perror("Could not open data.txt");
        return 1;
    }

    printf("Contents of data.txt:\n");
    while ((character = fgetc(file)) != EOF)
        putchar(character);

    if (ferror(file)) {
        perror("Could not read data.txt");
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0) {
        perror("Could not close data.txt");
        return 1;
    }
    return 0;
}
