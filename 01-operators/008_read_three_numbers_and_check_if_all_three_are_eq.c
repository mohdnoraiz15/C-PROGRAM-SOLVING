/* Problem 008: Read three numbers and check if all three are equal (use && ) */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) {
    int a,b,c; printf("Enter three integers: "); if(scanf("%d%d%d",&a,&b,&c)!=3)return 1; puts((a==b && b==c)?"All three are equal":"They are not all equal");
    return 0;
}
