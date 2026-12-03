

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) 
{
    double a,b; printf("Enter two numbers: ");
    if(scanf("%lf%lf",&a,&b)!=2)return 1; 
    printf("Sum=%.2f\nDifference=%.2f\nProduct=%.2f\n",a+b,a-b,a*b); 
    if(b!=0)printf("Quotient=%.2f\nRemainder=%.2f\n",a/b,fmod(a,b)); 
    else puts("Division and remainder by zero are undefined.");
    return 0;
}
