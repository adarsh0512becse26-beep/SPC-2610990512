
/*
Question 28 - Even or Odd and Divisibility Using Ternary Operator

Problem Statement:
Read an integer n and check whether it is Even or Odd
using the conditional operator (?:) without using if-else.

Also check whether n is divisible by both 2 and 5
using the logical AND operator with the ternary operator.

Input Format:
A single integer n.

Output Format:
Print two lines:
First line: Even or Odd
Second line: Divisible by 2 and 5 or Not divisible by both

Constraints:
-1000000000 <= n <= 1000000000

Sample Input:
40

Sample Output:
Even
Divisible by 2 and 5

Explanation:
40 % 2 is 0, so 40 is Even.
40 % 2 == 0 and 40 % 5 == 0 are both true.
Therefore, 40 is divisible by both 2 and 5.
*/

#include <stdio.h>

int main()
{
    int n;

    scanf("%d", &n);

    (n % 2 == 0) ? printf("Even\n") : printf("Odd\n");

    (n % 2 == 0 && n % 5 == 0) ?
    printf("Divisible by 2 and 5") : printf("Not divisible by both");

    return 0;
}
