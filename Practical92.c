
/*
Problem Statement:
Write a C program to read an integer N and print
a triangular number pattern using consecutive
odd numbers.

The pattern must follow these rules:

1. The pattern contains exactly N rows.
2. The first row contains only 1.
3. Each row contains consecutive odd numbers
   starting from 1.
4. Row i contains exactly i odd numbers.
5. Print numbers without spaces between them.
6. Each row must appear on a new line.

Input Format:
A single integer N representing the number of rows.

Output Format:
Print N rows of the odd number triangle pattern.
Each row contains consecutive odd numbers starting
from 1 without spaces.

Constraints:
1 <= N <= 5

Example Input:
4

Example Output:
1
13
135
1357

Explanation:
Row 1 contains 1.
Row 2 contains 1 and 3.
Row 3 contains 1, 3 and 5.
Row 4 contains 1, 3, 5 and 7.
Every row starts from 1.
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
            printf("%d", 2*j-1);
        }

        printf("\n");
    }

    return 0;
}
