
/*
Problem Statement:
Read two integers a and b and swap their values
using only the arithmetic operators + and -.

Do not use a third variable.
Print the values before and after swapping.

Input Format:
Two space-separated integers a and b.

Output Format:
Print two lines in the following format:

Before: a = <a>, b = <b>
After: a = <a>, b = <b>

Constraints:
-1000000 <= a, b <= 1000000

Sample Input:
5 9

Sample Output:
Before: a = 5, b = 9
After: a = 9, b = 5

Explanation:
a = 5 + 9 = 14
b = 14 - 9 = 5
a = 14 - 5 = 9

After swapping, a becomes 9 and b becomes 5.
*/

#include <stdio.h>

int main()
{
    int a, b;

    scanf("%d %d", &a, &b);

    printf("Before: a = %d, b = %d\n", a, b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("After: a = %d, b = %d\n", a, b);

    return 0;
}
