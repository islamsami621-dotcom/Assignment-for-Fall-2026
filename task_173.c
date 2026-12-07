#include <stdio.h>

int getNumber() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);
    return n;
}

int main() {
    int n = getNumber();
    printf("You entered: %d\n", n);

    return 0;
}