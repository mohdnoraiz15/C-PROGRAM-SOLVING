/* Problem 005: Divisibility Check: Check whether a number is divisible by 3, 5, both, or neither. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) {
    int n; printf("Enter integer: "); if(scanf("%d",&n)!=1)return 1; int a=n%3==0,b=n%5==0; if(a&&b)puts("Divisible by both 3 and 5"); else if(a)puts("Divisible by 3 only"); else if(b)puts("Divisible by 5 only"); else puts("Divisible by neither 3 nor 5");
    return 0;
}
