#include <stdio.h>

int main()
{
    int matrix[10][10];
    int n, i, j;
    int num = 1;
    int top = 0, bottom, left = 0, right;

    printf("Enter the size of the matrix (up to 10): ");
    scanf("%d", &n);

    bottom = n - 1;
    right = n - 1;

    while (num <= n * n)
    {
        for (j = left; j <= right; j++)
        {
            matrix[top][j] = num;
            num++;
        }

        top++;

        for (i = top; i <= bottom; i++)
        {
            matrix[i][right] = num;
            num++;
        }

        right--;

        if (top <= bottom)
        {
            for (j = right; j >= left; j--)
            {
                matrix[bottom][j] = num;
                num++;
            }

            bottom--;
        }

        if (left <= right)
        {
            for (i = bottom; i >= top; i--)
            {
                matrix[i][left] = num;
                num++;
            }

            left++;
        }
    }

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%2d  ", matrix[i][j]);
        }

        printf("\n");
    }

    return 0;
}
