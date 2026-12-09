#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *file = fopen("students.txt", "a");
    int count, i, id;
    double marks;
    char name[100];

    if (file == NULL) {
        perror("Could not open students.txt");
        return 1;
    }

    printf("How many student records do you want to add? ");
    if (scanf("%d", &count) != 1 || count < 1 || count > 100) {
        printf("Please enter a number from 1 to 100.\n");
        fclose(file);
        return 1;
    }
    getchar();

    for (i = 0; i < count; i++) {
        printf("Enter student %d ID: ", i + 1);
        if (scanf("%d", &id) != 1) {
            fprintf(stderr, "Invalid student ID.\n");
            fclose(file);
            return 1;
        }
        getchar();
        printf("Enter student %d name: ", i + 1);
        if (fgets(name, sizeof(name), stdin) == NULL) {
            fprintf(stderr, "Could not read student name.\n");
            fclose(file);
            return 1;
        }
        name[strcspn(name, "\n")] = '\0';
        printf("Enter student %d marks: ", i + 1);
        if (scanf("%lf", &marks) != 1) {
            fprintf(stderr, "Invalid marks.\n");
            fclose(file);
            return 1;
        }
        getchar();

        if (fprintf(file, "ID: %d, Name: %s, Marks: %.2f\n", id, name, marks) < 0) {
            perror("Could not write students.txt");
            fclose(file);
            return 1;
        }
    }

    if (fclose(file) != 0) {
        perror("Could not close students.txt");
        return 1;
    }

    printf("Student records saved to students.txt.\n");
    return 0;
}
