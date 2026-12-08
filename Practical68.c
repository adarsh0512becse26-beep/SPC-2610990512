
/*
Question 35 - Leap Year Checker

Problem Statement:
Write a C program to read a year and check whether
it is a leap year or not using an if-else statement.

A year is a leap year if:
1. It is divisible by 4 but not divisible by 100.
2. It is divisible by 400.

Input Format:
A single integer Y representing the year.

Output Format:
Print Leap Year if the given year is a leap year.
Otherwise, print Not a Leap Year.

Constraints:
1 <= Y <= 9999

Sample Input:
2024

Sample Output:
Leap Year

Explanation:
2024 is divisible by 4 and not divisible by 100,
so it is a leap year.

For example, 2000 is a leap year because it is
divisible by 400, but 1900 is not a leap year.
*/

#include <stdio.h>

int main()
{
    int y;

    scanf("%d", &y);

    if((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
    {
        printf("Leap Year");
    }
    else
    {
        printf("Not a Leap Year");
    }

    return 0;
}
