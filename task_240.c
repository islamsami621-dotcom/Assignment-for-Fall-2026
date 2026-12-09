#include <stdio.h>

void towerOfHanoi(int disks, char source, char destination, char auxiliary) {
    if (disks == 0)
        return;
    towerOfHanoi(disks - 1, source, auxiliary, destination);
    printf("Move disk %d from %c to %c\n", disks, source, destination);
    towerOfHanoi(disks - 1, auxiliary, destination, source);
}

int main(void) {
    int disks;

    printf("Enter the number of disks (1-20): ");
    if (scanf("%d", &disks) != 1 || disks < 1 || disks > 20) {
        printf("Please enter a number from 1 to 20.\n");
        return 1;
    }

    towerOfHanoi(disks, 'A', 'C', 'B');
    return 0;
}
