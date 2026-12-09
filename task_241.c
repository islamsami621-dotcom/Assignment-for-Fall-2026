#include <stdio.h>

int main(void) {
    FILE *file = fopen("data.txt", "w");

    if (file == NULL) {
        perror("Could not create data.txt");
        return 1;
    }

    if (fclose(file) != 0) {
        perror("Could not close data.txt");
        return 1;
    }

    printf("File data.txt created successfully.\n");
    return 0;
}
