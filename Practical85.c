
/*
Problem Statement:
Write a C program to read a positive integer N
and generate an N x N matrix containing consecutive
integers from 1 to N*N in clockwise spiral order.

Fill the matrix according to the following rules:
1. Start from the top-left position with number 1.
2. Move from left to right along the top row.
3. Move downward along the right column.
4. Move from right to left along the bottom row.
5. Move upward along the left column.
6. Repeat the process for the remaining inner layers.

Each row must contain exactly N integers separated
by a single space without leading or trailing spaces.

Input Format:
A single positive integer N.

Output Format:
Print an N x N matrix containing integers from
1 to N*N arranged in clockwise spiral order.

Constraints:
1 <= N <= 20

Example Input:
4

Example Output:
1 2 3 4
12 13 14 5
11 16 15 6
10 9 8 7

Explanation:
The numbers are filled in clockwise direction
starting from 1 until all positions are occupied.
*/

#include <stdio.h>

int main()
{
    int a[20][20], n, i, j, k = 1;
    int top, bottom, left, right;

    scanf("%d", &n);

    top = 0;
    bottom = n-1;
    left = 0;
    right = n-1;

    while(top <= bottom && left <= right)
    {
        for(i = left; i <= right; i++)
        {
            a[top][i] = k++;
        }
        top++;

        for(i = top; i <= bottom; i++)
        {
            a[i][right] = k++;
        }
        right--;

        if(top <= bottom)
        {
            for(i = right; i >= left; i--)
            {
                a[bottom][i] = k++;
            }
            bottom--;
        }

        if(left <= right)
        {
            for(i = bottom; i >= top; i--)
            {
                a[i][left] = k++;
            }
            left++;
        }
    }

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("%d", a[i][j]);

            if(j < n-1)
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}
