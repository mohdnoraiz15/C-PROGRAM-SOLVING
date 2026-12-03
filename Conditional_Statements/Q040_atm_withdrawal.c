#include <stdio.h>

int main()
{
    int balance, amount;
    int minimumBalance = 500;

    printf("Enter the account balance: ");
    scanf("%d", &balance);

    printf("Enter the amount to withdraw: ");
    scanf("%d", &amount);

    if (amount <= 0)
    {
        printf("Withdrawal rejected: invalid amount.\n");
    }
    else if (amount % 100 != 0)
    {
        printf("Withdrawal rejected: amount must be a multiple of 100.\n");
    }
    else if (amount > balance)
    {
        printf("Withdrawal rejected: insufficient balance.\n");
    }
    else if (balance - amount < minimumBalance)
    {
        printf("Withdrawal rejected: minimum balance of Rs. %d must be maintained.\n", minimumBalance);
    }
    else
    {
        balance = balance - amount;
        printf("Withdrawal approved.\n");
        printf("Remaining balance = Rs. %d\n", balance);
    }

    return 0;
}
