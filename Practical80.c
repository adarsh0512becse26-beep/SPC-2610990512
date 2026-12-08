
/*
Problem Statement:
An array contains N integers in which every element
appears exactly twice except one element that
appears only once.

Write a C program to find the unique element
using the bitwise XOR (^) operator.

Use a single pass without using an extra array
for counting the frequency of elements.

Input Format:
First line contains an odd integer N.
Second line contains N space-separated integers.

Output Format:
Print the element that appears exactly once.

Constraints:
1 <= N <= 999 (N is odd)
-100000 <= element <= 100000

Sample Input:
5
2 3 5 3 2

Sample Output:
5

Explanation:
XOR of two equal numbers is 0.
XOR of any number with 0 gives the same number.

2 ^ 3 ^ 5 ^ 3 ^ 2
= (2 ^ 2) ^ (3 ^ 3) ^ 5
= 0 ^ 0 ^ 5
= 5

Therefore, 5 is the unique element.
*/

#include <stdio.h>

int main()
{
    int n, i, a, result = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a);
        result = result ^ a;
    }

    printf("%d", result);

    return 0;
}
