/* Problem 010: Check if a character is uppercase, lowercase, digit, or special character */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>

int main(void) {
    char c; printf("Enter a character: "); scanf(" %c",&c); if(c>='A'&&c<='Z')puts("Uppercase letter"); else if(c>='a'&&c<='z')puts("Lowercase letter"); else if(c>='0'&&c<='9')puts("Digit"); else puts("Special character");
    return 0;
}
