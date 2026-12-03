#include <stdio.h>

int main()
{
    float hours, rate, salary;

    printf("Enter the hours worked: ");
    scanf("%f", &hours);

    printf("Enter the rate per hour: ");
    scanf("%f", &rate);

    if (hours > 40)
    {
        salary = 40 * rate + (hours - 40) * rate * 1.5;
    }
    else
    {
        salary = hours * rate;
    }

    printf("Total salary = Rs. %.2f\n", salary);

    return 0;
}
