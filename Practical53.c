
/*
Question 23 - Reverse an Array In Place

Problem Statement:
Write a C program to read N integers into an array
and reverse the array without using a second array.

The original array should be modified by swapping
its elements and then printed in reverse order.

Input Format:
First line contains an integer N.
Second line contains N space-separated integers.

Output Format:
Print the N elements of the reversed array on a
single line, separated by single spaces.

Constraints:
1 <= N <= 100
-10000 <= element <= 10000

Sample Input:
5
1 2 3 4 5

Sample Output:
5 4 3 2 1

Explanation:
Original array: 1 2 3 4 5
Swap 1 and 5:   5 2 3 4 1
Swap 2 and 4:   5 4 3 2 1

The middle element remains unchanged.
*/

#include <stdio.h>

int main()
{
    int a[100], n, i, temp;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n/2; i++)
    {
        temp = a[i];
        a[i] = a[n-i-1];
        a[n-i-1] = temp;
    }

    for(i = 0; i < n; i++)
    {
        printf("%d", a[i]);

        if(i < n-1)
            printf(" ");
    }

    return 0;
}
