
/*
Question 09 - Sum of Primary and Secondary Diagonals

Problem Statement:
Write a C program to read a square matrix of size N x N
and calculate the sum of its primary and secondary diagonals.

Primary diagonal goes from top-left to bottom-right.
Secondary diagonal goes from top-right to bottom-left.

Input Format:
First line contains an integer N.
Next N lines contain N space-separated integers.

Output Format:
Print the primary diagonal sum on the first line.
Print the secondary diagonal sum on the second line.

Constraints:
1 <= N <= 10
-1000 <= element <= 1000

Sample Input:
3
1 2 3
4 5 6
7 8 9

Sample Output:
15
15

Explanation:
Primary diagonal sum = 1 + 5 + 9 = 15
Secondary diagonal sum = 3 + 5 + 7 = 15
*/

#include <stdio.h>

int main()
{
    int a[10][10], n, i, j;
    int sum1 = 0, sum2 = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < n; i++)
    {
        sum1 = sum1 + a[i][i];
        sum2 = sum2 + a[i][n-i-1];
    }

    printf("%d\n", sum1);
    printf("%d\n", sum2);

    return 0;
}
