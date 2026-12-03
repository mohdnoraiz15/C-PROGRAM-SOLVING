#include <stdio.h>

int main()
{
    float p, r, t, si;

    printf("Enter principal amount (P): ");
    scanf("%f", &p);

    printf("Enter rate of interest (R): ");
    scanf("%f", &r);

    printf("Enter time in years (T): ");
    scanf("%f", &t);

    si = (p * r * t) / 100;

    printf("Simple Interest = %.2f\n", si);

    return 0;
}
