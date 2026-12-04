
/*
Question 16 - Pythagorean Triplet Counter

Problem Statement:
Three positive integers a, b and c form a Pythagorean
triplet if they satisfy the following conditions:

a < b < c
a*a + b*b = c*c

Given an integer N, count all Pythagorean triplets
in which all three numbers are less than or equal to N.

Each triplet must be counted only once.

Input Format:
A single integer N.

Output Format:
Print the total number of Pythagorean triplets
satisfying the condition 1 <= a < b < c <= N.

Constraints:
1 <= N <= 300

Sample Input:
10

Sample Output:
2

Explanation:
The two possible triplets are:
(3, 4, 5) because 9 + 16 = 25
(6, 8, 10) because 36 + 64 = 100

The triplet (4, 3, 5) is not counted again because
a must be smaller than b.
*/

#include <stdio.h>

int main()
{
    int n, a, b, c, count = 0;

    scanf("%d", &n);

    for(a = 1; a <= n; a++)
    {
        for(b = a+1; b <= n; b++)
        {
            for(c = b+1; c <= n; c++)
            {
                if(a*a + b*b == c*c)
                {
                    count++;
                    break;
                }
            }
        }
    }

    printf("%d", count);

    return 0;
}
