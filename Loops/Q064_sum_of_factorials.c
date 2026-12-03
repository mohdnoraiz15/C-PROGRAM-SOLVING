#include <stdio.h>

int main()
{
    int n, i;
    long long fact = 1, sum = 0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
        sum = sum + fact;
    }

    printf("Sum of 1! + 2! + ... + %d! = %lld\n", n, sum);

    return 0;
}
