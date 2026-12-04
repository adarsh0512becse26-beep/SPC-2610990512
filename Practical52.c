
/*
Question 22 - Remove Duplicates from a Sorted Array

Problem Statement:
Given a sorted array of N integers in non-decreasing
order, write a C program to remove duplicate elements
within the same array.

Print the total number of unique elements followed
by the unique elements in their original order.

Input Format:
First line contains an integer N.
Second line contains N space-separated integers
in non-decreasing order.

Output Format:
First line contains the number of unique elements K.
Second line contains K unique elements separated
by single spaces.

Constraints:
1 <= N <= 100
-10000 <= element <= 10000

Sample Input:
7
1 1 2 2 2 3 4

Sample Output:
4
1 2 3 4

Explanation:
The duplicate occurrences of 1 and 2 are removed.
The remaining unique elements are 1, 2, 3 and 4.
The total number of unique elements is 4.
*/

#include <stdio.h>

int main()
{
    int a[100], n, i, k = 1;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 1; i < n; i++)
    {
        if(a[i] != a[k-1])
        {
            a[k] = a[i];
            k++;
        }
    }

    printf("%d\n", k);

    for(i = 0; i < k; i++)
    {
        printf("%d", a[i]);

        if(i < k-1)
            printf(" ");
    }

    return 0;
}
