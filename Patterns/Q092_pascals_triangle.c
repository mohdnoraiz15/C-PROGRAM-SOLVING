#include <stdio.h>

int main()
{
    int i, j, n, space, value;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        for (space = 1; space <= 2 * (n - i - 1); space++)
        {
            printf(" ");
        }

        value = 1;

        for (j = 0; j <= i; j++)
        {
            printf("%-4d", value);
            value = value * (i - j) / (j + 1);
        }

        printf("\n");
    }

    return 0;
}
