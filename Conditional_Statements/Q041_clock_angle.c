#include <stdio.h>

int main()
{
    int hour, minute;
    float hourAngle, minuteAngle, angle;

    printf("Enter the hour (0-23) and minute (0-59): ");
    scanf("%d %d", &hour, &minute);

    if (hour < 0 || hour > 23 || minute < 0 || minute > 59)
    {
        printf("Invalid time.\n");
    }
    else
    {
        hour = hour % 12;

        hourAngle = hour * 30 + minute * 0.5;
        minuteAngle = minute * 6;

        angle = hourAngle - minuteAngle;

        if (angle < 0)
        {
            angle = -angle;
        }

        if (angle > 180)
        {
            angle = 360 - angle;
        }

        printf("The smaller angle between the hands = %.1f degrees\n", angle);
    }

    return 0;
}
