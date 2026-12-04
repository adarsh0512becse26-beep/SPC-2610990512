
/*
Question 15 - Zigzag Number Triangle

Problem Statement:
Arrange natural numbers in a triangle of N rows.
The first row contains one number, the second row
contains two numbers, and so on.

Print the triangle in zigzag order:
Odd-numbered rows are printed in increasing order.
Even-numbered rows are printed in decreasing order.

Input Format:
A single integer N representing the number of rows.

Output Format:
Print N lines where row i contains i numbers.
Separate the numbers by a single space.
There should be no space after the last number.

Constraints:
1 <= N <= 20

Sample Input:
4

Sample Output:
1
3 2
4 5 6
10 9 8 7

Explanation:
Row 1 contains 1.
Row 2 contains 2 and 3, printed as 3 2.
Row 3 contains 4, 5 and 6, printed as 4 5 6.
Row 4 contains 7, 8, 9 and 10, printed as 10 9 8 7.
*/

#include <stdio.h>

int main()
{
    int n, i, j, k = 1;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(i % 2 != 0)
        {
            for(j = 0; j < i; j++)
            {
                printf("%d", k + j);

                if(j < i-1)
                    printf(" ");
            }
        }
        else
        {
            for(j = i-1; j >= 0; j--)
            {
                printf("%d", k + j);

                if(j > 0)
                    printf(" ");
            }
        }

        k = k + i;
        printf("\n");
    }

    return 0;
}
