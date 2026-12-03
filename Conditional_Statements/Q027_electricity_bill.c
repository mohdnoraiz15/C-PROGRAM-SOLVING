#include <stdio.h>

int main()
{
    int units;
    float bill;

    printf("Enter the units consumed: ");
    scanf("%d", &units);

    if (units < 0)
    {
        printf("Invalid units.\n");
    }
    else
    {
        if (units <= 100)
        {
            bill = units * 3.5;
        }
        else if (units <= 200)
        {
            bill = 100 * 3.5 + (units - 100) * 4.5;
        }
        else
        {
            bill = 100 * 3.5 + 100 * 4.5 + (units - 200) * 6.5;
        }

        printf("Electricity bill = Rs. %.2f\n", bill);
    }

    return 0;
}
