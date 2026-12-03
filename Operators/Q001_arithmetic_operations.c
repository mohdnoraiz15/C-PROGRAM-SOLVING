#include <stdio.h>

int main()
{
    int a, b;
    int sum, difference, product, quotient, rem;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    sum = a + b;
    difference = a - b;
    product = a * b;

    printf("Sum = %d\n", sum);
    printf("Difference = %d\n", difference);
    printf("Product = %d\n", product);

    if (b != 0)
    {
        quotient = a / b;
        rem = a % b;
        printf("Quotient = %d\n", quotient);
        printf("Remainder = %d\n", rem);
    }
    else
    {
        printf("Division by zero is not possible.\n");
    }

    return 0;
}
