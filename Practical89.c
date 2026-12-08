
/*
Problem Statement:
Write a C program to read an odd integer N and
print a plus-shaped pattern using asterisks (*).

The pattern must follow these rules:

1. The pattern contains N rows and N columns.
2. Print an asterisk in the middle row and
   middle column.
3. Print a space at all other positions.
4. The middle row contains N consecutive asterisks.
5. The pattern must be symmetrical horizontally
   and vertically.

Input Format:
A single odd integer N representing the number
of rows and columns.

Output Format:
Print an N x N plus-shaped pattern using
asterisks and spaces.

Constraints:
3 <= N <= 21
N will always be an odd integer.

Sample Input:
5

Sample Output:
  *
  *
*****
  *
  *

Explanation:
For N = 5, the middle row and middle column
are both at position 3.

Print stars in the middle row and middle column.
Print spaces at all remaining positions.
*/

#include <stdio.h>

int main()
{
    int n, i, j, mid;

    scanf("%d", &n);

    mid = n/2 + 1;

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n; j++)
        {
            if(i == mid || j == mid)
                printf("*");
            else
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}
