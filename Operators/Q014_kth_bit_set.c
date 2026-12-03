#include <stdio.h>

int main()
{
    int n, k;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Enter the bit position K (starting from 0): ");
    scanf("%d", &k);

    if ((n >> k) & 1)
    {
        printf("Bit %d of %d is set.\n", k, n);
    }
    else
    {
        printf("Bit %d of %d is not set.\n", k, n);
    }

    return 0;
}
