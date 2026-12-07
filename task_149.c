#include <stdio.h>

int main() {
    char str[100], sub[100];
    int i, j, found = -1;

    printf("Enter main string: ");
    fgets(str, sizeof(str), stdin);
    printf("Enter substring to search: ");
    fgets(sub, sizeof(sub), stdin);

    for (i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        for (j = 0; sub[j] != '\0' && sub[j] != '\n'; j++) {
            if (str[i + j] != sub[j]) {
                break;
            }
        }
        if (sub[j] == '\0' || sub[j] == '\n') {
            found = i;
            break;
        }
    }

    if (found != -1) {
        printf("Substring found at index %d\n", found);
    } else {
        printf("Substring not found.\n");
    }

    return 0;
}