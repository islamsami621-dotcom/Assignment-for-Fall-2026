#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *file;
    char fileName[256], target[100], word[100];
    long long matches = 0;

    printf("Enter the file name: ");
    if (scanf("%255s", fileName) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter the word to search for: ");
    if (scanf("%99s", target) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    file = fopen(fileName, "r");
    if (file == NULL) {
        perror("Could not open file");
        return 1;
    }

    while (fscanf(file, "%99s", word) == 1) {
        if (strcmp(word, target) == 0)
            matches++;
    }
    if (ferror(file)) {
        perror("Could not read file");
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0) {
        perror("Could not close file");
        return 1;
    }

    if (matches == 0)
        printf("Word not found.\n");
    else
        printf("Word found %lld time(s).\n", matches);
    return 0;
}
