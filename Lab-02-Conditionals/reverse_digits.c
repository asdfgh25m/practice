#include <stdio.h>

int main() {
    int num, reverse = 0, digit;

    printf("Enter an integer: ");
    scanf("%d", &num);

    for (; num != 0; num = num / 10) {
        digit = num % 10;
        reverse = reverse * 10 + digit;
    }

    printf("Reversed number: %d", reverse);

    return 0;
}
