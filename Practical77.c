
/*
Problem Statement:
Write a C program to read a positive integer N
and print a palindromic number triangle of N rows.

For each row i, print numbers from i down to 1,
followed by numbers from 2 up to i.

Do not print any spaces between the numbers.
Every row should form a palindrome.

Input Format:
A single integer N representing the number of rows.

Output Format:
Print exactly N rows of the palindromic number
triangle without leading or trailing spaces.

Constraints:
1 <= N <= 9

Example Input:
4

Example Output:
1
212
32123
4321234

Explanation:
For row 4, first print numbers from 4 to 1
and then print numbers from 2 to 4.
The resulting row is 4321234.
*/

#include <stdio.h>

int main()
{
    int n, i, j;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = i; j >= 1; j--)
        {
            printf("%d", j);
        }

        for(j = 2; j <= i; j++)
        {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}
