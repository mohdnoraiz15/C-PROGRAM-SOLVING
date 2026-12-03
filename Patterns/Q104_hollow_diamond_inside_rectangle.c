#include <stdio.h>

int main()
{
    int i, j, n, size, left;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    size = 2 * n - 1;

    for (i = 1; i <= size; i++)
    {
        if (i <= n)
        {
            left = n - i + 1;
        }
        else
        {
            left = i - n + 1;
        }

        for (j = 1; j <= size; j++)
        {
            if (j <= left || j >= size - left + 1)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }

        printf("\n");
    }

    return 0;
}
