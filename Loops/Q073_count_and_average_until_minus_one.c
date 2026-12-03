#include <stdio.h>

int main()
{
    int num, count = 0, sum = 0;
    float average;

    printf("Enter numbers (enter -1 to stop):\n");
    scanf("%d", &num);

    while (num != -1)
    {
        sum = sum + num;
        count++;
        scanf("%d", &num);
    }

    if (count > 0)
    {
        average = (float)sum / count;
        printf("Count = %d\n", count);
        printf("Average = %.2f\n", average);
    }
    else
    {
        printf("No numbers were entered.\n");
    }

    return 0;
}
