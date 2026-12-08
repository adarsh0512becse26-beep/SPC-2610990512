
/*
Problem Statement:
Write a C program to read an integer N and print
a symmetrical palindromic number pyramid of N rows.

The pattern must follow these rules:

1. Row i starts with the number i and decreases to 1.
2. After reaching 1, the numbers increase from 2 to i.
3. Each row contains exactly N-i leading spaces.
4. The pattern must be symmetrical.
5. No spaces are allowed between the numbers.

Input Format:
A single positive integer N representing the
number of rows.

Output Format:
Print N rows of the palindromic number pyramid.

Constraints:
1 <= N <= 9

Sample Input:
5

Sample Output:
    1
   212
  32123
 4321234
543212345

Explanation:
Each row starts with N-i spaces, followed by
numbers in decreasing and then increasing order.
The number 1 appears only once at the center
of each row.
*/

#include <stdio.h>

int main()
{
    int n, i, j;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n-i; j++)
        {
            printf(" ");
        }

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
