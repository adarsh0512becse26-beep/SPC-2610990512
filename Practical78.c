
/*
Problem Statement:
Write a C program to read three integers a, b and c
and evaluate the following expressions:

1. a + b * c
2. a + b << c
3. a | b & c
4. a - b >> 1

Write each expression without adding parentheses
so that C's operator precedence determines the
order of evaluation.

Input Format:
Three space-separated integers a, b and c.

Output Format:
Print the results of the four expressions on
separate lines.

Constraints:
0 <= b <= a <= 10
0 <= c <= 6

Sample Input:
5 3 2

Sample Output:
11
32
7
1

Explanation:
1. Multiplication has higher precedence than addition.
   5 + (3 * 2) = 11

2. Addition has higher precedence than left shift.
   (5 + 3) << 2 = 32

3. Bitwise AND has higher precedence than bitwise OR.
   5 | (3 & 2) = 7

4. Subtraction has higher precedence than right shift.
   (5 - 3) >> 1 = 1
*/

#include <stdio.h>

int main()
{
    int a, b, c;

    scanf("%d %d %d", &a, &b, &c);

    printf("%d\n", a + b * c);
    printf("%d\n", a + b << c);
    printf("%d\n", a | b & c);
    printf("%d\n", a - b >> 1);

    return 0;
}
