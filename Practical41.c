
/*
Question 11 - Spiral Traversal of a Matrix

Problem Statement:
Write a C program to read a matrix having R rows and
C columns and print its elements in spiral order.

Start from the top-left corner and move in this order:
1. Left to right along the top row.
2. Top to bottom along the right column.
3. Right to left along the bottom row.
4. Bottom to top along the left column.

Repeat the same process inward until every element
is printed once.

Input Format:
First line contains two integers R and C.
Next R lines contain C space-separated integers.

Output Format:
Print all R * C elements in spiral order on a single
line, separated by a single space.

Constraints:
1 <= R, C <= 10
-1000 <= element <= 1000

Sample Input:
3 3
1 2 3
4 5 6
7 8 9

Sample Output:
1 2 3 6 9 8 7 4 5

Explanation:
First print 1 2 3, then 6 9, then 8 7,
then 4 and finally the middle element 5.
*/

#include <stdio.h>

int main()
{
    int a[10][10], r, c, i, j;
    int top, bottom, left, right;
    int count = 0;

    scanf("%d %d", &r, &c);

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    top = 0;
    bottom = r-1;
    left = 0;
    right = c-1;

    while(top <= bottom && left <= right)
    {
        for(i = left; i <= right; i++)
        {
            if(count > 0)
                printf(" ");

            printf("%d", a[top][i]);
            count++;
        }
        top++;

        for(i = top; i <= bottom; i++)
        {
            if(count > 0)
                printf(" ");

            printf("%d", a[i][right]);
            count++;
        }
        right--;

        if(top <= bottom)
        {
            for(i = right; i >= left; i--)
            {
                if(count > 0)
                    printf(" ");

                printf("%d", a[bottom][i]);
                count++;
            }
            bottom--;
        }

        if(left <= right)
        {
            for(i = bottom; i >= top; i--)
            {
                if(count > 0)
                    printf(" ");

                printf("%d", a[i][left]);
                count++;
            }
            left++;
        }
    }

    return 0;
}
