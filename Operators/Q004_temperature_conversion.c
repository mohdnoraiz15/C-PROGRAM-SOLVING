#include <stdio.h>

int main()
{
    float celsius, fahrenheit;
    float f, c;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9 / 5) + 32;

    printf("%.2f C = %.2f F\n", celsius, fahrenheit);

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);

    c = (f - 32) * 5 / 9;

    printf("%.2f F = %.2f C\n", f, c);

    return 0;
}
