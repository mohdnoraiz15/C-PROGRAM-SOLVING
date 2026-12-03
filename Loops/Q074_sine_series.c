#include <stdio.h>

int main()
{
    float x, term, sum;
    int n, i;

    printf("Enter the value of x (in radians): ");
    scanf("%f", &x);

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    term = x;
    sum = x;

    for (i = 1; i < n; i++)
    {
        term = -term * x * x / ((2 * i) * (2 * i + 1));
        sum = sum + term;
    }

    printf("The value of sin(%.2f) = %f\n", x, sum);

    return 0;
}
