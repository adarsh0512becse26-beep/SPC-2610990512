
/*
Question 04 - Sum of Digits and Digital Root

Problem Statement:
Write two recursive functions:

1. long long sumOfDigits(long long n)
   Returns the sum of all digits of n.

2. long long digitalRoot(long long n)
   Repeatedly calculates the sum of digits using
   sumOfDigits() until only a single digit is left.

No loops are allowed in either function.

Input Format:
A single non-negative integer n.

Output Format:
Print two integers separated by a space.
The first is the sum of digits and the second
is the digital root.

Constraints:
0 <= n <= 10^18

Sample Input:
9875

Sample Output:
29 2

Explanation:
9 + 8 + 7 + 5 = 29
2 + 9 = 11
1 + 1 = 2

Sum of digits = 29
Digital root = 2
*/

#include <stdio.h>

long long sumOfDigits(long long n)
{
    if(n == 0)
        return 0;

    return n % 10 + sumOfDigits(n / 10);
}

long long digitalRoot(long long n)
{
    if(n < 10)
        return n;

    return digitalRoot(sumOfDigits(n));
}

int main()
{
    long long n;

    scanf("%lld", &n);

    printf("%lld %lld", sumOfDigits(n), digitalRoot(n));

    return 0;
}
