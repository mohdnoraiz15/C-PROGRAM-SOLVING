#include <stdio.h>

int countVowels(char str[], int index)
{
    char ch;

    if (str[index] == '\0')
    {
        return 0;
    }

    ch = str[index];

    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
        ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
    {
        return 1 + countVowels(str, index + 1);
    }

    return countVowels(str, index + 1);
}

int main()
{
    char str[100];
    int count;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    count = countVowels(str, 0);

    printf("Number of vowels = %d\n", count);

    return 0;
}
