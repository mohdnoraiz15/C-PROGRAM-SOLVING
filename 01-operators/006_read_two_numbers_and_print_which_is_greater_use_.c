/* Problem 006: Read two numbers and print which is greater (use relational operators) */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) {
    double a,b; printf("Enter two numbers: "); if(scanf("%lf%lf",&a,&b)!=2)return 1; if(a>b)puts("First number is greater"); else if(a<b)puts("Second number is greater"); else puts("Both numbers are equal");
    return 0;
}
