#include <stdio.h>

int isHappy(int num) {
    int remainder, sum;
    while (num != 1 && num != 4) {
        sum = 0;
        while (num > 0) {
            remainder = num % 10;
            sum += remainder * remainder;
            num /= 10;
        }
        num = sum;
    }
    return num == 1;
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);
    if (isHappy(num))
        printf("Happy number.\n");
    else
        printf("Not a happy number.\n");
    return 0;
}
