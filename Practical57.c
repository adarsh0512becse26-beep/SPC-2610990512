
/*
Question 27 - Sort an Array Using Bubble Sort

Problem Statement:
Write a C program to read N integers into an array
and sort them in ascending order using Bubble Sort.

Compare neighbouring elements and swap them if
they are in the wrong order.

After every pass, the largest unsorted element
moves to its correct position at the end.

Stop the sorting process early if no swapping
takes place during a pass.

Input Format:
First line contains an integer N.
Second line contains N space-separated integers.

Output Format:
Print the sorted array in ascending order on a
single line, with elements separated by single spaces.

Constraints:
1 <= N <= 1000
-1000 <= element <= 1000

Sample Input:
5
64 34 25 12 22

Sample Output:
12 22 25 34 64

Explanation:
Pass 1: 34 25 12 22 64
Pass 2: 25 12 22 34 64
Pass 3: 12 22 25 34 64
Pass 4: No swaps, array is sorted.
*/

#include <stdio.h>

int main()
{
    int a[1000], n, i, j, temp, swapped;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n-1; i++)
    {
        swapped = 0;

        for(j = 0; j < n-i-1; j++)
        {
            if(a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;

                swapped = 1;
            }
        }

        if(swapped == 0)
            break;
    }

    for(i = 0; i < n; i++)
    {
        printf("%d", a[i]);

        if(i < n-1)
            printf(" ");
    }

    return 0;
}
