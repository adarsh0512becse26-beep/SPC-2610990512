
/*
Problem Statement:
When operators having the same precedence appear
together, associativity determines their grouping.

Write a C program to read three integers a, b and c
and evaluate the following expressions:

1. a / b * c
2. a - b - c
3. a % b * c
4. Value of a after executing a -= b -= c;

Write each expression exactly as shown without
adding parentheses.

Input Format:
Three space-separated integers a, b and c.

Output Format:
Print the results of all four expressions on
separate lines.

Constraints:
1 <= a, b, c <= 1000

Sample Input:
20 3 4

Sample Output:
24
13
8
21

Explanation:
1. Division and multiplication associate left to right.
   (20 / 3) * 4 = 6 * 4 = 24

2. Subtraction associates left to right.
   (20 - 3) - 4 = 13

3. Modulus and multiplication associate left to right.
   (20 % 3) * 4 = 2 * 4 = 8

4. Assignment operators associate right to left.
   b = 3 - 4 = -1
   a = 20 - (-1) = 21
*/

#include <stdio.h>

int main()
{
    int a, b, c;

    scanf("%d %d %d", &a, &b, &c);

    printf("%d\n", a / b * c);
    printf("%d\n", a - b - c);
    printf("%d\n", a % b * c);

    a -= b -= c;

    printf("%d\n", a);

    return 0;
}
