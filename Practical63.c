
/*
Question 29 - Reverse a Number, Count Digits and Check Palindrome

Problem Statement:
Read a non-negative integer n and use a while loop to
reverse its digits, count the total number of digits
and check whether the number is a palindrome.

A palindrome is a number that remains the same
when its digits are reversed.

Input Format:
A single non-negative integer n.

Output Format:
Print three lines:
Reverse = <reversed number>
Digits = <count>
Palindrome or Not Palindrome

Constraints:
0 <= n <= 1000000000

Sample Input:
12321

Sample Output:
Reverse = 12321
Digits = 5
Palindrome

Explanation:
The digits are extracted from right to left.
The reversed number is 12321 and the digit count is 5.
Since the original and reversed numbers are equal,
the number is a palindrome.
*/

#include <stdio.h>

int main()
{
    long long n, temp, rev = 0;
    int rem, count = 0;

    scanf("%lld", &n);

    temp = n;

    if(n == 0)
        count = 1;

    while(temp != 0)
    {
        rem = temp % 10;
        rev = rev * 10 + rem;
        count++;
        temp = temp / 10;
    }

    printf("Reverse = %lld\n", rev);
    printf("Digits = %d\n", count);

    if(n == rev)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
