#include <stdio.h>

int isPalindrome(int n) {
    int original = n, reversed = 0, remainder;

    while (n > 0) {
        remainder = n % 10;
        reversed = reversed * 10 + remainder;
        n = n / 10;
    }
    return original == reversed;
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n >= 0 && isPalindrome(n))
        printf("%d is a palindrome number.\n", n);
    else
        printf("%d is not a palindrome number.\n", n);

    return 0;
}