#include <stdio.h>

void printNumbers(int current, int n)
{
    if (current > n)
    {
        return;
    }

    printf("%d ", current);
    printNumbers(current + 1, n);
    printf("%d ", current);
}

int main()
{
    int n;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Increasing and then decreasing order:\n");
    printNumbers(1, n);
    printf("\n");

    return 0;
}
