#include <stdio.h>

int main()
{
    long long binary, original;
    int decimal = 0, base = 1, digit, valid = 1;

    printf("Enter a binary number: ");
    scanf("%lld", &binary);

    original = binary;

    while (binary != 0)
    {
        digit = binary % 10;

        if (digit != 0 && digit != 1)
        {
            valid = 0;
            break;
        }

        decimal = decimal + digit * base;
        base = base * 2;
        binary = binary / 10;
    }

    if (valid == 1)
    {
        printf("%lld in binary = %d in decimal\n", original, decimal);
    }
    else
    {
        printf("%lld is not a valid binary number.\n", original);
    }

    return 0;
}
