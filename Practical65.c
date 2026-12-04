
/*
Question 31 - Sum of Even and Odd Numbers from 1 to N

Problem Statement:
Read a positive integer N and calculate the sum of
even numbers and odd numbers from 1 to N separately.

Use only a single for loop from 1 to N.

Input Format:
A single positive integer N.

Output Format:
Print two lines in the following format:

Even Sum = <sum>
Odd Sum = <sum>

Constraints:
1 <= N <= 100000

Sample Input:
10

Sample Output:
Even Sum = 30
Odd Sum = 25

Explanation:
Sum of even numbers = 2 + 4 + 6 + 8 + 10 = 30
Sum of odd numbers = 1 + 3 + 5 + 7 + 9 = 25
*/

#include <stdio.h>

int main()
{
    int n, i;
    long long even = 0, odd = 0;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
            even = even + i;
        else
            odd = odd + i;
    }

    printf("Even Sum = %lld\n", even);
    printf("Odd Sum = %lld\n", odd);

    return 0;
}
