
/*
Question 07 - Sum of Each Row

Problem Statement:
Read a matrix containing r rows and c columns.
Calculate and print the sum of all elements of each row.

Input Format:
First line contains two integers r and c.
Next r lines contain c integers each.

Output Format:
Print the sum of each row in the following format:
Row <number>: <sum>

Row numbering starts from 1.

Constraints:
1 <= r, c <= 10
-1000 <= a[i][j] <= 1000

Sample Input:
2 3
1 2 3
4 5 6

Sample Output:
Row 1: 6
Row 2: 15

Explanation:
Sum of first row = 1 + 2 + 3 = 6
Sum of second row = 4 + 5 + 6 = 15
*/

#include <stdio.h>

int main()
{
    int a[10][10], r, c, i, j, sum;

    scanf("%d %d", &r, &c);

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < r; i++)
    {
        sum = 0;

        for(j = 0; j < c; j++)
        {
            sum = sum + a[i][j];
        }

        printf("Row %d: %d\n", i + 1, sum);
    }

    return 0;
}
