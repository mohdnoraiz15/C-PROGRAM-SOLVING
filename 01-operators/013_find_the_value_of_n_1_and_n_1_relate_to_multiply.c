/* Problem 013: Find the value of n << 1 and n >> 1 — relate to multiply/divide by 2 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) {
    int n; printf("Enter integer: "); if(scanf("%d",&n)!=1)return 1; printf("n << 1 = %d (for non-overflowing values, twice n)\nn >> 1 = %d (signed right shift is implementation-defined for negatives)\n",n<<1,n>>1);
    return 0;
}
