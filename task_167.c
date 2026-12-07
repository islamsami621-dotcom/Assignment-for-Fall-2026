#include <stdio.h>

int sumArray(int arr[], int n) {
    int sum = 0, i;

    for (i = 0; i < n; i++)
        sum = sum + arr[i];
    return sum;
}

int main() {
    int arr[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Sum = %d\n", sumArray(arr, n));
    return 0;
}