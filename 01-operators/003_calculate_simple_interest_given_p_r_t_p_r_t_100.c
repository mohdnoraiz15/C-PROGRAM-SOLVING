/* Problem 003: Calculate simple interest given P, R, T → (P × R × T) / 100 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) {
    double p,r,t; printf("Principal, rate, time: "); if(scanf("%lf%lf%lf",&p,&r,&t)!=3)return 1; printf("Simple interest = %.2f\n",p*r*t/100.0);
    return 0;
}
