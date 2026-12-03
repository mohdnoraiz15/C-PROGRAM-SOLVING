#include <stdio.h>

int main()
{
    int i, j, k, n, rows;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    rows = 2 * n - 1;

    for (k = 1; k <= rows; k++)
    {
        if (k <= n)
        {
            i = k;
        }
        else
        {
            i = rows - k + 1;
        }

        for (j = 1; j <= 2 * (n - i); j++)
        {
            printf(" ");
        }

        for (j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }

        for (j = i - 1; j >= 1; j--)
        {
            printf("%d ", j);
        }

        printf("\n");
    }

    return 0;
}
