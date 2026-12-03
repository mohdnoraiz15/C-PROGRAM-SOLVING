#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 6; i++)
    {
        if (i == 1)
        {
            printf("  ");

            for (j = 1; j <= 2; j++)
            {
                printf("* ");
            }

            printf("  ");

            for (j = 1; j <= 2; j++)
            {
                printf("* ");
            }
        }
        else if (i <= 3)
        {
            for (j = 1; j <= 7; j++)
            {
                printf("* ");
            }
        }
        else
        {
            for (j = 1; j <= i - 3; j++)
            {
                printf("  ");
            }

            for (j = 1; j <= 7 - 2 * (i - 3); j++)
            {
                printf("* ");
            }
        }

        printf("\n");
    }

    return 0;
}
