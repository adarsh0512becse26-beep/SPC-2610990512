
/*
Question 30 - Right-Angled Number Triangle

Problem Statement:
Read an integer N and use nested for loops to print
a right-angled number triangle of N rows.

Each row i contains numbers from 1 to i, separated
by single spaces.

After printing the triangle, display the total
number of numbers printed.

Input Format:
A single integer N.

Output Format:
Print N lines forming the number triangle.
There should be no trailing spaces in any row.

After the pattern, print:
Total = <count of numbers printed>

Constraints:
1 <= N <= 20

Sample Input:
4

Sample Output:
1
1 2
1 2 3
1 2 3 4
Total = 10

Explanation:
Row 1 contains 1 number.
Row 2 contains 2 numbers.
Row 3 contains 3 numbers.
Row 4 contains 4 numbers.

Total = 1 + 2 + 3 + 4 = 10
*/

#include <stdio.h>

int main()
{
    int n, i, j, count = 0;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d", j);
            count++;

            if(j < i)
                printf(" ");
        }

        printf("\n");
    }

    printf("Total = %d", count);

    return 0;
}
