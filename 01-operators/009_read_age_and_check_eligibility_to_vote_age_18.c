/* Problem 009: Read age and check eligibility to vote (age ≥ 18) */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) {
    int age; printf("Age: "); if(scanf("%d",&age)!=1)return 1; puts(age>=18?"Eligible to vote":"Not eligible to vote");
    return 0;
}
