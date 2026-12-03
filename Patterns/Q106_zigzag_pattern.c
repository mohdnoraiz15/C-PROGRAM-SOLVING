#include <stdio.h>

int main()
{
    int i, n;

    printf("Enter the number of stars in the top and bottom lines: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("* ");
    }

    printf("\n");

    for (i = 1; i <= n - 1; i++)
    {
        printf(" ");
    }

    printf("*\n");

    for (i = 1; i <= n; i++)
    {
        printf("* ");
    }

    printf("\n");

    return 0;
}
