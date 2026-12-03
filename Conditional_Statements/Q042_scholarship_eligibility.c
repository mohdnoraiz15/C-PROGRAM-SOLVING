#include <stdio.h>

int main()
{
    float marks, attendance, income;

    printf("Enter the marks percentage: ");
    scanf("%f", &marks);

    printf("Enter the attendance percentage: ");
    scanf("%f", &attendance);

    printf("Enter the annual family income: ");
    scanf("%f", &income);

    if (marks >= 85 && attendance >= 75 && income <= 300000)
    {
        printf("The student is eligible for the scholarship.\n");
    }
    else
    {
        printf("The student is not eligible for the scholarship.\n");
    }

    return 0;
}
