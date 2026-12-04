
/*
Question 02 - Strong Number Check

Problem Statement:
A Strong number is a number which is equal to the sum
of the factorials of its digits.

Write two functions:
1. int factorial(int d) - returns the factorial of d.
2. int isStrong(int n) - calls factorial() for each digit
   and checks whether the number is Strong or not.

Input Format:
A single integer n.

Output Format:
Print Strong or Not Strong.

Constraints:
1 <= n <= 1000000

Sample Input:
145

Sample Output:
Strong

Explanation:
1! + 4! + 5! = 1 + 24 + 120 = 145
Since the sum is equal to the original number,
145 is a Strong number.
*/

#include <stdio.h>

int factorial(int d)
{
    int i, fact = 1;

    for(i = 1; i <= d; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int isStrong(int n)
{
    int temp = n, rem, sum = 0;

    while(temp != 0)
    {
        rem = temp % 10;
        sum = sum + factorial(rem);
        temp = temp / 10;
    }

    if(sum == n)
        return 1;
    else
        return 0;
}

int main()
{
    int n;
    scanf("%d", &n);

    if(isStrong(n) == 1)
        printf("Strong");
    else
        printf("Not Strong");

    return 0;
}
