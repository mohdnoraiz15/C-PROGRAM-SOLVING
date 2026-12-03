/* Problem 014: Check if the Kth bit of a number is set or not */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) {
    unsigned int n; int k; printf("Number and bit position (0 = least significant): "); if(scanf("%u%d",&n,&k)!=2)return 1; if(k<0||k>=(int)(sizeof(n)*CHAR_BIT))return puts("Invalid bit position."),1; printf("Bit %d is %s\n",k,(n&(1u<<k))?"set":"not set");
    return 0;
}
