#include <stdio.h>

int findMax(int arr[], int n) {
    int max = arr[0], i;

    for (i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}

int main() {
    int arr[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Maximum element = %d\n", findMax(arr, n));
    return 0;
}