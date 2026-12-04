
/*
Question 08 - Transpose of a Matrix

Problem Statement:
Write a C program to read a matrix having R rows and
C columns and print its transpose.

In a transpose matrix, rows become columns and columns
become rows. The element at row i and column j moves
to row j and column i.

Input Format:
First line contains two integers R and C.
Next R lines contain C space-separated integers.

Output Format:
Print the transpose matrix having C rows and R columns.
Print each row on a new line with elements separated
by a single space.

Constraints:
1 <= R, C <= 10
-1000 <= element <= 1000

Sample Input:
2 3
1 2 3
4 5 6

Sample Output:
1 4
2 5
3 6

Explanation:
First row (1 2 3) becomes the first column.
Second row (4 5 6) becomes the second column.
*/

#include <stdio.h>

int main()
{
    int a[10][10], r, c, i, j;

    scanf("%d %d", &r, &c);

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < c; i++)
    {
        for(j = 0; j < r; j++)
        {
            printf("%d", a[j][i]);

            if(j < r-1)
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}
