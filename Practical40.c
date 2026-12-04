
/*
Question 10 - Matrix Multiplication

Problem Statement:
Write a C program to read two matrices A (R1 x C1)
and B (R2 x C2) and calculate their product.

Matrix multiplication is possible only when the number
of columns of the first matrix equals the number of
rows of the second matrix, i.e. C1 = R2.

If multiplication is not possible, print
Multiplication not possible.

Input Format:
First line contains two integers R1 and C1.
Next R1 lines contain C1 integers each for matrix A.
Next line contains two integers R2 and C2.
Next R2 lines contain C2 integers each for matrix B.

Output Format:
If C1 = R2, print the resultant matrix of size R1 x C2.
Print each row on a new line with elements separated
by a single space.

Otherwise print Multiplication not possible.

Constraints:
1 <= R1, C1, R2, C2 <= 10
-100 <= element <= 100

Sample Input:
2 2
1 2
3 4
2 2
5 6
7 8

Sample Output:
19 22
43 50

Explanation:
1*5 + 2*7 = 19
1*6 + 2*8 = 22
3*5 + 4*7 = 43
3*6 + 4*8 = 50
*/

#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], c[10][10];
    int r1, c1, r2, c2, i, j, k;

    scanf("%d %d", &r1, &c1);

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    scanf("%d %d", &r2, &c2);

    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    if(c1 != r2)
    {
        printf("Multiplication not possible");
        return 0;
    }

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            c[i][j] = 0;

            for(k = 0; k < c1; k++)
            {
                c[i][j] = c[i][j] + a[i][k] * b[k][j];
            }
        }
    }

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            printf("%d", c[i][j]);

            if(j < c2-1)
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}
