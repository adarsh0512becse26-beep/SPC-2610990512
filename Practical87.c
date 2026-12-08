
/*
Problem Statement:
Write a C program to read an integer N and print
a hollow diamond using numbers instead of stars.

The diamond contains 2*N-1 rows, and each row
contains exactly 2*N-1 characters.

The pattern follows these rules:

1. The top and bottom rows contain 1 at the center.
2. The upper half increases from 1 to N.
3. The lower half decreases from N-1 to 1.
4. Only the boundary positions contain the row number.
5. All other positions contain 0 instead of spaces.

Input Format:
A single integer N.

Output Format:
Print 2*N-1 rows, each containing exactly
2*N-1 digits without spaces.

Constraints:
2 <= N <= 9

Example Input:
4

Example Output:
0001000
0020200
0300030
4000004
0300030
0020200
0001000

Explanation:
The boundary numbers increase from 1 to 4 in
the upper half and decrease from 3 to 1 in
the lower half. All other positions contain 0.
*/

#include <stdio.h>

int main()
{
    int n, i, j, k;

    scanf("%d", &n);

    for(i = 1; i <= 2*n-1; i++)
    {
        if(i <= n)
            k = i;
        else
            k = 2*n-i;

        for(j = 1; j <= 2*n-1; j++)
        {
            if(j == n-k+1 || j == n+k-1)
                printf("%d", k);
            else
                printf("0");
        }

        printf("\n");
    }

    return 0;
}
