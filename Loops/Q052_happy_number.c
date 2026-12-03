#include <stdio.h>

int main()
{
    int n, original, digit, sum;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    if (n <= 0)
    {
        printf("Please enter a positive number.\n");
        return 0;
    }

    while (n != 1 && n != 4)
    {
        sum = 0;

        while (n != 0)
        {
            digit = n % 10;
            sum = sum + digit * digit;
            n = n / 10;
        }

        n = sum;
    }

    if (n == 1)
    {
        printf("%d is a happy number.\n", original);
    }
    else
    {
        printf("%d is not a happy number.\n", original);
    }

    return 0;
}
