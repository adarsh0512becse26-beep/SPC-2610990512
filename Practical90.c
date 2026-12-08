
/*
Problem Statement:
Write a C program to read an integer N and print
a triangular pattern using uppercase English letters.

The pattern must follow these rules:

1. The pattern contains exactly N rows.
2. Every row starts with the letter A.
3. The first row contains only A.
4. Each subsequent row contains one additional
   letter in alphabetical order.
5. The Nth row contains the first N uppercase letters.
6. Print characters without spaces, with each row
   appearing on a new line.

Input Format:
A single integer N representing the number of rows.

Output Format:
Print N rows of an alphabet triangle pattern,
with each row containing consecutive uppercase
letters starting from A.

Constraints:
1 <= N <= 26

Sample Input:
4

Sample Output:
A
AB
ABC
ABCD

Explanation:
Row 1 contains A.
Row 2 contains AB.
Row 3 contains ABC.
Row 4 contains ABCD.
Each row starts again from A.
*/

#include <stdio.h>

int main()
{
    int n, i, j;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 0; j < i; j++)
        {
            printf("%c", 'A' + j);
        }

        printf("\n");
    }

    return 0;
}
