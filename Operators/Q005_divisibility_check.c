#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n % 3 == 0 && n % 5 == 0)
    {
        printf("%d is divisible by both 3 and 5.\n", n);
    }
    else if (n % 3 == 0)
    {
        printf("%d is divisible by 3 only.\n", n);
    }
    else if (n % 5 == 0)
    {
        printf("%d is divisible by 5 only.\n", n);
    }
    else
    {
        printf("%d is divisible by neither 3 nor 5.\n", n);
    }

    return 0;
}
