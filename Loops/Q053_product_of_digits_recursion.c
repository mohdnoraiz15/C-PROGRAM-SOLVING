#include <stdio.h>

int productOfDigits(int n)
{
    if (n < 10)
    {
        return n;
    }

    return (n % 10) * productOfDigits(n / 10);
}

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        n = -n;
    }

    result = productOfDigits(n);

    printf("Product of digits = %d\n", result);

    return 0;
}
