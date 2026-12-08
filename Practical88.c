
/*
Problem Statement:
Write a C program to read an integer N and print
a triangular number pattern using consecutive
natural numbers starting from 1.

The pattern must follow these rules:

1. The pattern contains exactly N rows.
2. Row i contains exactly i numbers.
3. Numbers are printed in increasing order,
   continuing from the previous row.
4. No spaces are allowed between the numbers.
5. Each row must appear on a new line.

Input Format:
A single integer N representing the number of rows.

Output Format:
Print N rows of a continuous number triangle pattern.

Constraints:
1 <= N <= 20

Sample Input:
3

Sample Output:
1
23
456

Explanation:
Row 1 contains 1.
Row 2 contains 2 and 3.
Row 3 contains 4, 5 and 6.

The numbers continue from the previous row
without restarting from 1.
*/

#include <stdio.h>

int main()
{
    int n, i, j, k = 1;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d", k);
            k++;
        }

        printf("\n");
    }

    return 0;
}
