
/*
Problem Statement:
Write a C program to read an integer N and print
a right-angled triangle using stars (*).

The first row contains one star.
Each subsequent row contains one more star than
the previous row.
The last row contains N stars.

Input Format:
A single integer N representing the number of rows.

Output Format:
Print N rows of a right-angled star triangle
without spaces between the stars.

Sample Input:
5

Sample Output:
*
**
***
****
*****

Explanation:
Each row contains stars equal to its row number.
The number of stars increases by one in every row.
*/

#include <stdio.h>

int main()
{
    int n, i, j;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
