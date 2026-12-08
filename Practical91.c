
/*
Problem Statement:
Write a C program to read an integer N and print
a triangular binary pattern using alternating 0s and 1s.

The pattern must follow these rules:

1. The pattern contains exactly N rows.
2. Row i contains exactly i digits.
3. Odd-numbered rows start with 1.
4. Even-numbered rows start with 0.
5. Digits alternate between 0 and 1 within each row.
6. Print digits without spaces, with each row
   appearing on a new line.

Input Format:
A single integer N representing the number of rows.

Output Format:
Print N rows of an alternating binary triangle pattern.

Constraints:
1 <= N <= 20

Sample Input:
3

Sample Output:
1
01
101

Explanation:
Row 1 starts with 1.
Row 2 starts with 0 and contains two digits.
Row 3 starts with 1 and contains three digits.

The digits alternate between 0 and 1 in each row.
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
            if((i+j) % 2 == 0)
                printf("0");
            else
                printf("1");
        }

        printf("\n");
    }

    return 0;
}
