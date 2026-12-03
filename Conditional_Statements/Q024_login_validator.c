#include <stdio.h>
#include <string.h>

int main()
{
    char username[30], password[30];
    char correctUser[30] = "admin";
    char correctPass[30] = "pass123";

    printf("Enter username: ");
    scanf("%s", username);

    printf("Enter password: ");
    scanf("%s", password);

    if (strcmp(username, correctUser) == 0 && strcmp(password, correctPass) == 0)
    {
        printf("Login successful.\n");
    }
    else
    {
        printf("Invalid username or password.\n");
    }

    return 0;
}
