#include <stdio.h>

int binarySearch(const int values[], int low, int high, int target) {
    int middle;

    if (low > high)
        return -1;
    middle = low + (high - low) / 2;
    if (values[middle] == target)
        return middle;
    if (target < values[middle])
        return binarySearch(values, low, middle - 1, target);
    return binarySearch(values, middle + 1, high, target);
}

int main(void) {
    int values[100], count, target, i, result;

    printf("Enter the number of sorted elements (1-100): ");
    if (scanf("%d", &count) != 1 || count < 1 || count > 100) {
        printf("Please enter a number from 1 to 100.\n");
        return 1;
    }

    printf("Enter %d integers in sorted order: ", count);
    for (i = 0; i < count; i++) {
        if (scanf("%d", &values[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
        if (i > 0 && values[i] < values[i - 1]) {
            printf("The values must be in sorted order.\n");
            return 1;
        }
    }

    printf("Enter the value to search for: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    result = binarySearch(values, 0, count - 1, target);
    if (result == -1)
        printf("Value not found.\n");
    else
        printf("Value found at position %d.\n", result + 1);
    return 0;
}
