#include <stdio.h>
void reverseNumber(int *n)
{
    int num = *n;
    int reverse = 0;

    while (num > 0)
    {
        reverse = reverse * 10 + num % 10;
        num = num / 10;
    }

    *n = reverse;
}

int main()
{
    int n;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    reverseNumber(&n);

    printf("Reversed number = %d", n);

    return 0;
}
