#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("%d << 1 = %d (same as %d * 2)\n", n, n << 1, n);
    printf("%d >> 1 = %d (same as %d / 2)\n", n, n >> 1, n);

    return 0;
}
