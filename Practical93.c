
/*
Problem Statement:
Write a C program to read an odd integer N and
print an X-shaped pattern using asterisks (*).

The pattern must follow these rules:

1. The pattern contains exactly N rows.
2. Print an asterisk at positions belonging to
   either diagonal of an N x N grid.
3. The first and last rows contain two asterisks,
   one at each end.
4. The middle row contains exactly one asterisk
   at the center.
5. All other positions contain spaces.
6. Do not print trailing spaces after the last
   asterisk in any row.

Input Format:
A single odd integer N representing the number
of rows and columns.

Output Format:
Print an X-shaped star pattern containing N rows
using asterisks and spaces.

Constraints:
3 <= N <= 21
N will always be an odd integer.

Sample Input:
3

Sample Output:
* *
 *
* *

Explanation:
Stars are printed on the primary and secondary
diagonals of the grid. Both diagonals meet at
the center, forming an X-shaped pattern.
*/

#include <stdio.h>

int main()
{
    int n, i, j, last;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(i > n-i+1)
            last = i;
        else
            last = n-i+1;

        for(j = 1; j <= last; j++)
        {
            if(i == j || i+j == n+1)
                printf("*");
            else
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}
