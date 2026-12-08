
/*
Problem Statement:
Write a C program to read two integers a and b
and swap their values using the bitwise XOR (^)
operator.

Do not use a third variable or arithmetic operators.
Print the values of a and b after swapping.

Input Format:
Two space-separated integers a and b.

Output Format:
Print the new values of a and b after swapping,
separated by a single space.

Constraints:
-1000000 <= a, b <= 1000000

Sample Input:
5 10

Sample Output:
10 5

Explanation:
Binary representation of 5 is 0101.
Binary representation of 10 is 1010.

a = a ^ b = 0101 ^ 1010 = 1111
b = a ^ b = 1111 ^ 1010 = 0101
a = a ^ b = 1111 ^ 0101 = 1010

After swapping, a becomes 10 and b becomes 5.
*/

#include <stdio.h>

int main()
{
    int a, b;

    scanf("%d %d", &a, &b);

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("%d %d", a, b);

    return 0;
}
