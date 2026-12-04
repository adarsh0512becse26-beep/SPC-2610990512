
/*
Question 13 - Happy Numbers in a Range

Problem Statement:
A Happy number is a positive integer which eventually
becomes 1 when it is repeatedly replaced by the sum
of the squares of its digits.

If the number reaches 4, it will keep repeating
a cycle and will never become 1.

Given two integers L and R, print all Happy numbers
between L and R, including both L and R.

Input Format:
Two space-separated integers L and R.

Output Format:
Print all Happy numbers in increasing order,
separated by a single space.
If no Happy number exists, print -1.

Constraints:
1 <= L <= R <= 10000

Sample Input:
10 30

Sample Output:
10 13 19 23 28

Explanation:
For 19:
1*1 + 9*9 = 82
8*8 + 2*2 = 68
6*6 + 8*8 = 100
1*1 + 0*0 + 0*0 = 1

Since 19 reaches 1, it is a Happy number.

For 20:
2*2 + 0*0 = 4

Since 20 reaches 4, it is not a Happy number.
*/

#include <stdio.h>

int isHappy(int n)
{
    int sum, rem;

    while(n != 1 && n != 4)
    {
        sum = 0;

        while(n != 0)
        {
            rem = n % 10;
            sum = sum + rem * rem;
            n = n / 10;
        }

        n = sum;
    }

    if(n == 1)
        return 1;
    else
        return 0;
}

int main()
{
    int l, r, i, found = 0;

    scanf("%d %d", &l, &r);

    for(i = l; i <= r; i++)
    {
        if(isHappy(i) == 1)
        {
            if(found == 1)
                printf(" ");

            printf("%d", i);
            found = 1;
        }
    }

    if(found == 0)
        printf("-1");

    return 0;
}
