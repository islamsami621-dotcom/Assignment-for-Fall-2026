#include <stdio.h>

int main() {
    char str[100];
    int seen[256] = {0};
    int i = 0, j = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n') {
        unsigned char ch = str[i];
        if (seen[ch] == 0) {
            seen[ch] = 1;
            str[j] = str[i];
            j++;
        }
        i++;
    }
    str[j] = '\0';

    printf("After removing duplicates: %s\n", str);
    return 0;
}