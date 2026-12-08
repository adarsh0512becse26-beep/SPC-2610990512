
/*
Problem Statement:
Write a C program to read an integer N and print
a triangular pattern containing alternating rows
of numbers and uppercase English letters.

The pattern must follow these rules:

1. The pattern contains exactly N rows.
2. Each row contains elements equal to its row number.
3. Odd-numbered rows contain consecutive integers
   starting from 1.
4. Even-numbered rows contain consecutive uppercase
   letters starting from A.
5. Print all elements without spaces.
6. Each row must appear on a new line.

Input Format:
A single integer N representing the number of rows.

Output Format:
Print N rows of the alternating number and
alphabet triangle pattern.

Constraints:
1 <= N <= 9

Sample Input:
5

Sample Output:
1
AB
123
ABCD
12345

Explanation:
Row 1 contains the number 1.
Row 2 contains the letters A and B.
Row 3 contains the numbers 1, 2 and 3.
Row 4 contains the letters A, B, C and D.
Row 5 contains the numbers 1, 2, 3, 4 and 5.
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
            if(i % 2 != 0)
                printf("%d", j);
            else
                printf("%c", 'A' + j-1);
        }

        printf("\n");
    }

    return 0;
}
