
/*
Problem Statement:
Write a C program to read an integer N and check
whether it is a power of two or not.

Print Yes if N is a power of two, otherwise print No.

Use bitwise operators without using loops or
the pow() function.

Input Format:
A single integer N.

Output Format:
Print Yes or No.

Constraints:
-1000000000 <= N <= 2^30

Sample Input:
16

Sample Output:
Yes

Explanation:
A power of two contains exactly one set bit.

Binary of 16 = 10000
Binary of 15 = 01111

16 & 15 = 0

Since 16 is positive and 16 & 15 is 0,
it is a power of two.
*/

#include <stdio.h>

int main()
{
    int n;

    scanf("%d", &n);

    if(n > 0 && (n & (n-1)) == 0)
        printf("Yes");
    else
        printf("No");

    return 0;
}
