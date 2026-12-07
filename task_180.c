#include <stdio.h>

int main() {
    int arr[100], n, i, temp;
    int *ptr = arr;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", ptr + i);

    for (i = 0; i < n / 2; i++) {
        temp = *(ptr + i);
        *(ptr + i) = *(ptr + n - i - 1);
        *(ptr + n - i - 1) = temp;
    }

    printf("Reversed array: ");
    for (i = 0; i < n; i++)
        printf("%d ", *(ptr + i));
    printf("\n");
    return 0;
}