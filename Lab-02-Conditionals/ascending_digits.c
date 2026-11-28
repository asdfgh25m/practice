#include <stdio.h>

int main()
{
    int num, a, b = 10, c;
    int is_ascending = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0)
    {
        a = -num;
    }
    else
    {
        a = num;
    }

    while (a > 0)
    {
        c = a % 10;

        if (b != 10 && c >= b)
        {
            is_ascending = 0;
            break;
        }

        b = c;
        a = a / 10;
    }

    if (is_ascending == 1)
    {
        printf("The digits are in strictly ascending order");
    }
    else
    {
        printf("The digits are NOT in strictly ascending order");
    }

    return 0;
}
