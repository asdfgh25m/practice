#include <stdio.h>
void sumNatural(int n, int *sum)
{
    int i;
    *sum = 0;

    for (i = 1; i <= n; i++)
    {
        *sum = *sum + i;
    }
}

int main()
{
    int n, sum;

    printf("Enter a number: ");
    scanf("%d", &n);

    sumNatural(n, &sum);

    printf("Sum = %d", sum);

    return 0;
}
