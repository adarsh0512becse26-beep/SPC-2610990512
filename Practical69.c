
/*
Question 36 - Triangle Classification Using Nested if

Problem Statement:
Read T test cases, where each test case contains
three positive integers a, b and c representing
the sides of a triangle.

Using nested if statements, first check whether
the given sides form a valid triangle.

For a valid triangle:
a + b > c
b + c > a
a + c > b

If the triangle is valid, classify it as:
1. Equilateral - All three sides are equal.
2. Isosceles - Exactly two sides are equal.
3. Scalene - All three sides are different.

If the sides do not form a valid triangle,
print Invalid Triangle.

Input Format:
First line contains an integer T.
Next T lines contain three space-separated
integers a, b and c.

Output Format:
For each test case, print one of the following:
Equilateral
Isosceles
Scalene
Invalid Triangle

Constraints:
1 <= T <= 50
1 <= a, b, c <= 10000

Sample Input:
4
5 5 5
5 5 8
3 4 5
1 2 3

Sample Output:
Equilateral
Isosceles
Scalene
Invalid Triangle

Explanation:
5 5 5: All three sides are equal.
5 5 8: Exactly two sides are equal.
3 4 5: All three sides are different.
1 2 3: Since 1 + 2 is not greater than 3,
the triangle is invalid.
*/

#include <stdio.h>

int main()
{
    int t, a, b, c, i;

    scanf("%d", &t);

    for(i = 1; i <= t; i++)
    {
        scanf("%d %d %d", &a, &b, &c);

        if(a+b > c && b+c > a && a+c > b)
        {
            if(a == b && b == c)
                printf("Equilateral\n");

            else if(a == b || b == c || a == c)
                printf("Isosceles\n");

            else
                printf("Scalene\n");
        }
        else
        {
            printf("Invalid Triangle\n");
        }
    }

    return 0;
}
