
/*
Question 12 - Consecutive Sum Splits

Problem Statement:
Given an integer N, find all possible ways to represent
N as a sum of two or more consecutive positive integers.

For example:
9 = 4 + 5
9 = 2 + 3 + 4

Print all possible combinations in increasing order
of their starting number and print the total number
of possible ways at the end.

A single number cannot be considered a valid combination.

Input Format:
A single integer N.

Output Format:
Print each combination on a separate line with
integers separated by a single space.

Print the total number of ways on the last line.
If no combination exists, print only 0.

Constraints:
1 <= N <= 1000

Sample Input:
15

Sample Output:
1 2 3 4 5
4 5 6
7 8
3

Explanation:
1 + 2 + 3 + 4 + 5 = 15
4 + 5 + 6 = 15
7 + 8 = 15

There are a total of 3 possible ways.
*/

#include <stdio.h>

int main()
{
    int n, i, j, k, sum, count = 0;

    scanf("%d", &n);

    for(i = 1; i <= n/2; i++)
    {
        sum = 0;

        for(j = i; j < n; j++)
        {
            sum = sum + j;

            if(sum == n)
            {
                for(k = i; k <= j; k++)
                {
                    printf("%d", k);

                    if(k < j)
                        printf(" ");
                }

                printf("\n");
                count++;
                break;
            }

            if(sum > n)
                break;
        }
    }

    printf("%d", count);

    return 0;
}
