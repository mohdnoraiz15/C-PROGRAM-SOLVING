#include <stdio.h>

int main()
{
    int n, original, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    if (n < 0)
    {
        n = -n;
    }

    if (n == 0)
    {
        count = 1;
    }

    while (n != 0)
    {
        count++;
        n = n / 10;
    }

    printf("Number of digits in %d = %d\n", original, count);

    return 0;
}
