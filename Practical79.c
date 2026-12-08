
/*
Problem Statement:
Write a C program to read an integer N and check
whether it is even or odd using the bitwise AND
operator (&).

Do not use the modulus (%) operator.

Input Format:
A single integer N.

Output Format:
Print Even if the number is even.
Otherwise, print Odd.

Constraints:
-1000000000 <= N <= 2000000000

Sample Input:
7

Sample Output:
Odd

Explanation:
The binary representation of 7 is 0111.
The last bit is 1, so 7 & 1 gives 1.

An even number has 0 as its last bit,
while an odd number has 1 as its last bit.
*/

#include <stdio.h>

int main()
{
    int n;

    scanf("%d", &n);

    if((n & 1) == 0)
        printf("Even");
    else
        printf("Odd");

    return 0;
}
