#include <stdio.h>

int main()
{
    int age, price;

    printf("Enter the age of the customer: ");
    scanf("%d", &age);

    if (age < 0)
    {
        printf("Invalid age.\n");
    }
    else
    {
        if (age < 3)
        {
            price = 0;
        }
        else if (age <= 12)
        {
            price = 100;
        }
        else if (age <= 59)
        {
            price = 200;
        }
        else
        {
            price = 150;
        }

        printf("Ticket price = Rs. %d\n", price);
    }

    return 0;
}
