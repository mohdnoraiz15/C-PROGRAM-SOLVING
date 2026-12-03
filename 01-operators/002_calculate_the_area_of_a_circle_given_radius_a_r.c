/* Problem 002: Calculate the area of a circle given radius (A = πr²) */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) {
    double r; const double pi=acos(-1.0); printf("Radius: "); if(scanf("%lf",&r)!=1||r<0)return puts("Invalid radius."),1; printf("Area = %.2f\n",pi*r*r);
    return 0;
}
