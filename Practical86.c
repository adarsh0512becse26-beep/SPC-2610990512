
/*
Problem Statement:
Write a C program to read an integer N and print
a concentric number square pattern of size
(2*N-1) x (2*N-1).

The pattern must satisfy the following conditions:

1. The outermost layer contains the number N.
2. Each inner layer contains a number one less
   than the surrounding layer.
3. The center contains the number 1.
4. The pattern is symmetrical horizontally
   and vertically.
5. Numbers are separated by exactly one space.
6. No leading or trailing spaces are allowed.

Input Format:
A single positive integer N.

Output Format:
Print a concentric number square containing
2*N-1 rows and 2*N-1 columns.

Constraints:
1 <= N <= 9

Example Input:
3

Example Output:
3 3 3 3 3
3 2 2 2 3
3 2 1 2 3
3 2 2 2 3
3 3 3 3 3

Explanation:
The outermost layer contains 3.
The next inner layer contains 2.
The center contains 1.
*/

#include <stdio.h>

int main()
{
    int n, i, j, size, min;

    scanf("%d", &n);

    size = 2*n-1;

    for(i = 0; i < size; i++)
    {
        for(j = 0; j < size; j++)
        {
            min = i;

            if(j < min)
                min = j;

            if(size-i-1 < min)
                min = size-i-1;

            if(size-j-1 < min)
                min = size-j-1;

            printf("%d", n-min);

            if(j < size-1)
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}
