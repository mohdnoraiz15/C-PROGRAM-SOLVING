/* Problem 012: Swap two numbers using XOR */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) {
    int a,b; printf("Enter two integers: "); if(scanf("%d%d",&a,&b)!=2)return 1; a^=b; b^=a; a^=b; printf("After swapping: a=%d b=%d\n",a,b);
    return 0;
}
