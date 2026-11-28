#include <stdio.h>

int main() {
    int n, original, reverse = 0, a;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Please enter a positive number");
        return 0;
    }

    original = n;

    while (n > 0) {
        a = n % 10;
        reverse = reverse * 10 + a;
        n = n / 10;
    }

    if (original == reverse) {
        printf("The number is a palindrome");
    } else {
        printf("Not a palindrome");
    }

    return 0;
}
