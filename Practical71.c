
/*
Problem Statement:
Read an integer N and print the numbers from 1 to N
using an else-if ladder according to these conditions:

1. Print FizzBuzz if the number is divisible by both 3 and 5.
2. Print Fizz if the number is divisible by 3 only.
3. Print Buzz if the number is divisible by 5 only.
4. Otherwise, print the number itself.

Input Format:
A single integer N.

Output Format:
Print N lines, one for each number from 1 to N.

Constraints:
1 <= N <= 100

Sample Input:
15

Sample Output:
1
2
Fizz
4
Buzz
Fizz
7
8
Fizz
Buzz
11
Fizz
13
14
FizzBuzz

Explanation:
3, 6, 9 and 12 are divisible by 3 only.
5 and 10 are divisible by 5 only.
15 is divisible by both 3 and 5.

The FizzBuzz condition must be checked first,
otherwise 15 would print Fizz instead of FizzBuzz.
*/

#include <stdio.h>

int main()
{
    int n, i;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(i % 3 == 0 && i % 5 == 0)
            printf("FizzBuzz\n");

        else if(i % 3 == 0)
            printf("Fizz\n");

        else if(i % 5 == 0)
            printf("Buzz\n");

        else
            printf("%d\n", i);
    }

    return 0;
}
