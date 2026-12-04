
/*
Question 17 - Bank Transactions with Withdrawal Limits
              and Account Locking

Problem Statement:
Write a C program to process deposit and withdrawal
transactions for a bank account in their input order.

Initial Conditions:
1. Initial balance is given as input.
2. The account is initially unlocked.
3. Total withdrawn amount is initially 0.
4. Consecutive failed withdrawals are initially 0.

Transaction Types:
D amount - Deposit money.
W amount - Withdraw money.

All transaction amounts are positive integers.

Deposit Rules:
If the account is unlocked:
- Add the amount to the balance.
- Count the transaction as successful.
- Reset consecutive failed withdrawals to 0.

Withdrawal Rules:
Check the following conditions in the given order:
1. Amount must be a multiple of 100.
2. Amount must not exceed 5000.
3. Total successful withdrawals must not exceed 10000.
4. Remaining balance must not be less than 1000.

If all conditions are satisfied:
- Deduct the amount from the balance.
- Add the amount to total withdrawn.
- Increase successful transaction count.
- Reset consecutive failed withdrawals to 0.

If any condition fails:
- Do not change balance or total withdrawn.
- Increase failed transaction count.
- Increase consecutive failed withdrawals by 1.

Account Locking Rule:
After 3 consecutive failed withdrawals, the account
becomes permanently locked.

After locking, ignore all remaining transactions,
including deposits, and increase the ignored count.

The third failed withdrawal is counted as failed,
not ignored.

Input Format:
First line contains the initial balance.
Second line contains the number of transactions.
Next n lines contain transaction type and amount.

Output Format:
Final Balance: balance
Total Withdrawn: withdrawn
Successful: successful count
Failed: failed count
Ignored: ignored count
Account: LOCKED or UNLOCKED

Sample Input:
12000
8
W 5000
W 4000
W 2000
D 1000
W 150
W 6000
W 2000
D 500

Sample Output:
Final Balance: 4000
Total Withdrawn: 9000
Successful: 3
Failed: 4
Ignored: 1
Account: LOCKED
*/

#include <stdio.h>

int main()
{
    long long balance, amount, withdrawn = 0;
    int n, i, success = 0, failed = 0, ignored = 0;
    int consecutive = 0, locked = 0, valid;
    char type;

    scanf("%lld", &balance);
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf(" %c %lld", &type, &amount);

        if(locked == 1)
        {
            ignored++;
            continue;
        }

        if(type == 'D')
        {
            balance = balance + amount;
            success++;
            consecutive = 0;
        }

        else if(type == 'W')
        {
            valid = 1;

            if(amount % 100 != 0)
                valid = 0;
            else if(amount > 5000)
                valid = 0;
            else if(withdrawn + amount > 10000)
                valid = 0;
            else if(balance - amount < 1000)
                valid = 0;

            if(valid == 1)
            {
                balance = balance - amount;
                withdrawn = withdrawn + amount;
                success++;
                consecutive = 0;
            }
            else
            {
                failed++;
                consecutive++;

                if(consecutive == 3)
                    locked = 1;
            }
        }
    }

    printf("Final Balance: %lld\n", balance);
    printf("Total Withdrawn: %lld\n", withdrawn);
    printf("Successful: %d\n", success);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);

    if(locked == 1)
        printf("Account: LOCKED");
    else
        printf("Account: UNLOCKED");

    return 0;
}
