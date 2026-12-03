/* Problem 007: Check if a number is positive, negative, or zero */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) {
    double n; printf("Enter number: "); if(scanf("%lf",&n)!=1)return 1; if(n>0)puts("Positive"); else if(n<0)puts("Negative"); else puts("Zero");
    return 0;
}
