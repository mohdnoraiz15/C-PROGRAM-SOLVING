#include <stdio.h>

int main()
{
    unsigned int n, original;
    int count = 0;

    printf("Enter a number: ");
    scanf("%u", &n);

    original = n;

    while (n != 0)
    {
        count = count + (n & 1);
        n = n >> 1;
    }

    printf("Number of set bits in %u = %d\n", original, count);

    return 0;
}
