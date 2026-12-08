
/*
Problem Statement:
Write a C program to read an integer N and a bit
position K, starting from position 0 at the rightmost bit.

Using a mask (1 << K), perform three operations:

1. Set the Kth bit to 1.
2. Clear the Kth bit to 0.
3. Toggle the Kth bit.

Perform each operation on the original value of N.

Input Format:
Two space-separated integers N and K.

Output Format:
Print three lines in the following format:
Set: X
Clear: Y
Toggle: Z

Constraints:
0 <= N <= 1000000000
0 <= K <= 30

Sample Input:
10 2

Sample Output:
Set: 14
Clear: 10
Toggle: 14

Explanation:
Binary representation of 10 is 1010.
Mask = 1 << 2 = 0100

Set:    1010 | 0100 = 1110 (14)
Clear:  1010 & ~0100 = 1010 (10)
Toggle: 1010 ^ 0100 = 1110 (14)
*/

#include <stdio.h>

int main()
{
    int n, k, mask;

    scanf("%d %d", &n, &k);

    mask = 1 << k;

    printf("Set: %d\n", n | mask);
    printf("Clear: %d\n", n & ~mask);
    printf("Toggle: %d\n", n ^ mask);

    return 0;
}
