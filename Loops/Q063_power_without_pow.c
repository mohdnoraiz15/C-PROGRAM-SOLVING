#include <stdio.h>

int main()
{
    float x, result = 1;
    int n, i, positive;

    printf("Enter the base x: ");
    scanf("%f", &x);

    printf("Enter the exponent n: ");
    scanf("%d", &n);

    if (n < 0)
    {
        positive = -n;
    }
    else
    {
        positive = n;
    }

    for (i = 1; i <= positive; i++)
    {
        result = result * x;
    }

    if (n < 0)
    {
        result = 1 / result;
    }

    printf("%.2f ^ %d = %.4f\n", x, n, result);

    return 0;
}
