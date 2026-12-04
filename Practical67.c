
/*
Question 33 - Opposite Signs and XOR Swap

Problem Statement:
Read two integers a and b and check whether they
have opposite signs using the bitwise XOR operator.

The condition (a ^ b) < 0 is true when exactly
one of the two numbers is negative.

After checking their signs, swap the two numbers
using the following XOR operations:

a = a ^ b;
b = a ^ b;
a = a ^ b;

Input Format:
Two space-separated integers a and b.

Output Format:
Print two lines:
Opposite Signs or Same Signs
After Swap: a = <a>, b = <b>

Constraints:
-1000000000 <= a, b <= 1000000000

Sample Input:
-7 12

Sample Output:
Opposite Signs
After Swap: a = 12, b = -7

Explanation:
-7 is negative and 12 is positive.
Their XOR result is negative, so they have
opposite signs.

The three XOR operations swap their values
without using a temporary variable.
*/

#include <stdio.h>

int main()
{
    int a, b;

    scanf("%d %d", &a, &b);

    if((a ^ b) < 0)
        printf("Opposite Signs\n");
    else
        printf("Same Signs\n");

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("After Swap: a = %d, b = %d", a, b);

    return 0;
}
