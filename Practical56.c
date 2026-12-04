
/*
Question 26 - Sum and Average of Array Elements

Problem Statement:
Write a C program to read N integers into an array
and calculate the sum and average of all its elements.

Input Format:
First line contains an integer N, representing
the number of elements.
Second line contains N space-separated integers.

Output Format:
First line contains the sum of all elements.
Second line contains the average with exactly
2 digits after the decimal point.

Constraints:
1 <= N <= 100
-10000 <= element <= 10000

Sample Input:
5
10 20 30 40 50

Sample Output:
150
30.00

Explanation:
Sum = 10 + 20 + 30 + 40 + 50 = 150
Average = 150 / 5 = 30.00
*/

#include <stdio.h>

int main()
{
    int a[100], n, i, sum = 0;
    float avg;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    avg = (float)sum / n;

    printf("%d\n", sum);
    printf("%.2f\n", avg);

    return 0;
}
