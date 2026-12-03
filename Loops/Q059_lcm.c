#include <stdio.h>

int main()
{
    int a, b, x, y, temp;
    long long lcm;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    x = a;
    y = b;

    while (y != 0)
    {
        temp = y;
        y = x % y;
        x = temp;
    }

    lcm = ((long long)a / x) * b;

    printf("LCM of %d and %d = %lld\n", a, b, lcm);

    return 0;
}
