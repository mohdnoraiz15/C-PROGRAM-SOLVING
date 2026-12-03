#include <stdio.h>

int main()
{
    int n, original, i = 0;
    int binary[32];

    printf("Enter a decimal number: ");
    scanf("%d", &n);

    original = n;

    if (n == 0)
    {
        binary[i] = 0;
        i++;
    }

    while (n > 0)
    {
        binary[i] = n % 2;
        n = n / 2;
        i++;
    }

    printf("%d in decimal = ", original);

    for (i = i - 1; i >= 0; i--)
    {
        printf("%d", binary[i]);
    }

    printf(" in binary\n");

    return 0;
}
