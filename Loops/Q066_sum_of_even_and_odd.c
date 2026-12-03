#include <stdio.h>

int main()
{
    int n, i;
    int evenSum = 0, oddSum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            evenSum = evenSum + i;
        }
        else
        {
            oddSum = oddSum + i;
        }
    }

    printf("Sum of even numbers = %d\n", evenSum);
    printf("Sum of odd numbers = %d\n", oddSum);

    return 0;
}
