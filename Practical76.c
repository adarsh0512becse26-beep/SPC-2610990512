
/*
Problem Statement:
Write a C program to read a non-negative integer N
and count the number of set bits (1s) in its
binary representation.

Use bitwise operators without converting the
number into a string.

Input Format:
A single non-negative integer N.

Output Format:
Print a single integer representing the total
number of set bits.

Constraints:
0 <= N <= 1000000000

Sample Input:
13

Sample Output:
3

Explanation:
Binary representation of 13 is 1101.
It contains three set bits.

The operation n = n & (n-1) removes the
rightmost set bit in each iteration.

1101 -> 1100 -> 1000 -> 0000

It takes 3 iterations, so the output is 3.
*/

#include <stdio.h>

int main()
{
    int n, count = 0;

    scanf("%d", &n);

    while(n != 0)
    {
        n = n & (n-1);
        count++;
    }

    printf("%d", count);

    return 0;
}
