
/*
Question 06 - Is the Array Sorted

Problem Statement:
Write a recursive function int isSorted(int arr[], int n)
which checks whether the first n elements of an array
are arranged in non-decreasing order.

The function returns 1 if the array is sorted,
otherwise returns 0.

Equal neighbouring elements are allowed.
No loops are allowed inside isSorted().

Input Format:
First line contains an integer n.
Second line contains n space-separated integers.

Output Format:
Print Sorted or Not Sorted.

Constraints:
1 <= n <= 1000
-1000000 <= arr[i] <= 1000000

Sample Input:
5
1 3 3 7 9

Sample Output:
Sorted

Explanation:
Every element is smaller than or equal to the next
element. Therefore, the array is sorted.
*/

#include <stdio.h>

int isSorted(int arr[], int n)
{
    if(n == 1)
        return 1;

    if(arr[n-2] > arr[n-1])
        return 0;

    return isSorted(arr, n-1);
}

int main()
{
    int arr[1000], n, i;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    if(isSorted(arr, n) == 1)
        printf("Sorted");
    else
        printf("Not Sorted");

    return 0;
}
