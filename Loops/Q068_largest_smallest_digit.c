#include <stdio.h>

int main()
{
    int n, original, digit;
    int largest = 0, smallest = 9;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    if (n < 0)
    {
        n = -n;
    }

    if (n == 0)
    {
        smallest = 0;
    }

    while (n != 0)
    {
        digit = n % 10;

        if (digit > largest)
        {
            largest = digit;
        }

        if (digit < smallest)
        {
            smallest = digit;
        }

        n = n / 10;
    }

    printf("Largest digit in %d = %d\n", original, largest);
    printf("Smallest digit in %d = %d\n", original, smallest);

    return 0;
}
