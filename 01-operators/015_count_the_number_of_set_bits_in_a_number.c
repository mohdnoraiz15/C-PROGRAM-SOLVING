/* Problem 015: Count the number of set bits in a number */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) {
    unsigned int n; int count=0; printf("Enter non-negative integer: "); if(scanf("%u",&n)!=1)return 1; while(n){count+=(int)(n&1u); n>>=1;} printf("Set bits = %d\n",count);
    return 0;
}
