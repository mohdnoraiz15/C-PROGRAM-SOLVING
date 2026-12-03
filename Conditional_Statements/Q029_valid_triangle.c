#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter the three sides of the triangle: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > 0 && b > 0 && c > 0 && a + b > c && b + c > a && a + c > b)
    {
        printf("A valid triangle can be formed.\n");
    }
    else
    {
        printf("A valid triangle cannot be formed.\n");
    }

    return 0;
}
