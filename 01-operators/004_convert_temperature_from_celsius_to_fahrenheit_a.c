/* Problem 004: Convert temperature from Celsius to Fahrenheit and vice versa */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) {
    int choice; double x; printf("1 Celsius to Fahrenheit\n2 Fahrenheit to Celsius\nChoice: "); if(scanf("%d",&choice)!=1)return 1; printf("Temperature: "); if(scanf("%lf",&x)!=1)return 1; if(choice==1)printf("Fahrenheit = %.2f\n",x*9/5+32); else if(choice==2)printf("Celsius = %.2f\n",(x-32)*5/9); else puts("Invalid choice.");
    return 0;
}
