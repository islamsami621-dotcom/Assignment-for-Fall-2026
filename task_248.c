#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *source, *destination;
    char sourceName[256], destinationName[256];
    int character, failed = 0;

    printf("Enter the source file name: ");
    if (scanf("%255s", sourceName) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter the destination file name: ");
    if (scanf("%255s", destinationName) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    if (strcmp(sourceName, destinationName) == 0) {
        printf("Source and destination must be different files.\n");
        return 1;
    }

    source = fopen(sourceName, "rb");
    if (source == NULL) {
        perror("Could not open source file");
        return 1;
    }
    destination = fopen(destinationName, "wb");
    if (destination == NULL) {
        perror("Could not open destination file");
        fclose(source);
        return 1;
    }

    while ((character = fgetc(source)) != EOF) {
        if (fputc(character, destination) == EOF) {
            perror("Could not write destination file");
            failed = 1;
            break;
        }
    }
    if (ferror(source)) {
        perror("Could not read source file");
        failed = 1;
    }
    if (fclose(source) != 0) {
        perror("Could not close source file");
        failed = 1;
    }
    if (fclose(destination) != 0) {
        perror("Could not close destination file");
        failed = 1;
    }

    if (failed)
        return 1;
    printf("File copied successfully.\n");
    return 0;
}
