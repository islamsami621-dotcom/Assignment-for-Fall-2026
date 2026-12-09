#include <stdio.h>

int main(void) {
    FILE *file = fopen("data.txt", "a");
    char text[500];

    if (file == NULL) {
        perror("Could not open data.txt");
        return 1;
    }

    printf("Enter a line of text to append to data.txt: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        fprintf(stderr, "Could not read the text.\n");
        fclose(file);
        return 1;
    }

    if (fputs(text, file) == EOF) {
        perror("Could not append to data.txt");
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0) {
        perror("Could not close data.txt");
        return 1;
    }

    printf("Data appended to data.txt.\n");
    return 0;
}
