
/*
Question 25 - Second Largest Element

Problem Statement:
Write a C program to read N integers into an array
and find the second largest distinct element.

If all elements are equal and no second largest
distinct element exists, print -1.

Input Format:
First line contains an integer N.
Second line contains N space-separated integers.

Output Format:
Print the second largest distinct element.
If no such element exists, print -1.

Constraints:
2 <= N <= 100
-10000 <= element <= 10000

Sample Input:
6
12 35 1 10 34 1

Sample Output:
34

Explanation:
The largest element is 35 and the second largest
distinct element is 34.
*/

#include <stdio.h>

int main()
{
    int a[100], n, i, max, second = -10001;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    max = a[0];

    for(i = 0; i < n; i++)
    {
        if(a[i] > max)
            max = a[i];
    }

    for(i = 0; i < n; i++)
    {
        if(a[i] < max && a[i] > second)
        {
            second = a[i];
        }
    }

    if(second == -10001)
        printf("-1");
    else
        printf("%d", second);

    return 0;
}
