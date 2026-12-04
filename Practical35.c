
/*
Question 05 - Factorial of Number Using Recursion

Problem Statement:
Write a recursive function long long factorial(int n)
which returns the factorial of a given number n.

Factorial of a number is calculated as:
n! = n * (n-1) * (n-2) * ... * 1

Factorial of 0 is 1.
No loops are allowed in the function.

Input Format:
A single non-negative integer n.

Output Format:
Print a single integer representing the factorial of n.

Constraints:
0 <= n <= 20

Sample Input:
5

Sample Output:
120

Explanation:
5! = 5 * 4 * 3 * 2 * 1 = 120

The function repeatedly calls itself until n becomes 0,
where it returns 1.
*/

#include <stdio.h>

long long factorial(int n)
{
    if(n == 0)
        return 1;

    return n * factorial(n - 1);
}

int main()
{
    int n;

    scanf("%d", &n);

    printf("%lld", factorial(n));

    return 0;
}
