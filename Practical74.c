
/*
Problem Statement:
Write a C program to read an integer N between
0 and 255 and print its 8-bit binary representation,
including leading zeros.

Use the right shift (>>) and bitwise AND (&)
operators to find each bit.

Input Format:
A single integer N.

Output Format:
Print exactly 8 binary digits (0 or 1), starting
from the most significant bit to the least
significant bit.

Constraints:
0 <= N <= 255

Sample Input:
13

Sample Output:
00001101

Explanation:
13 = 8 + 4 + 1

Bits at positions 3, 2 and 0 are 1.
All remaining bits are 0.

For each bit position i from 7 to 0,
(N >> i) & 1 gives the corresponding bit.
*/

#include <stdio.h>

int main()
{
    int n, i;

    scanf("%d", &n);

    for(i = 7; i >= 0; i--)
    {
        printf("%d", (n >> i) & 1);
    }

    return 0;
}
