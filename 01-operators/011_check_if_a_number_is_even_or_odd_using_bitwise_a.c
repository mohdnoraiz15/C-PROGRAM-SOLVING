
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) 
{
    int n; printf("Enter integer: "); 
    if(scanf("%d",&n)!=1)return 1; 
    puts((n&1)?"Odd":"Even");
    return 0;
}
