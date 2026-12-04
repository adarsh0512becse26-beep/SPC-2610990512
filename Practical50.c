
/*
Question 20 - Left Rotate an Array by K Positions

Problem Statement:
Write a C program to read N integers into an array
and rotate the array to the left by K positions.

The value of K may be greater than N.

Input Format:
First line contains an integer N.
Second line contains N space-separated integers.
Third line contains an integer K.

Output Format:
Print the rotated array on a single line with
elements separated by a single space.

Constraints:
1 <= N <= 100
0 <= K <= 1000
-10000 <= element <= 10000

Sample Input:
5
1 2 3 4 5
2

Sample Output:
3 4 5 1 2

Explanation:
Original array:      1 2 3 4 5
After one rotation:  2 3 4 5 1
After two rotations: 3 4 5 1 2
*/

#include <stdio.h>

int main()
{
    int a[100], n, k, i, j, temp;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &k);

    k = k % n;

    for(i = 0; i < k; i++)
    {
        temp = a[0];

        for(j = 0; j < n-1; j++)
        {
            a[j] = a[j+1];
        }

        a[n-1] = temp;
    }

    for(i = 0; i < n; i++)
    {
        printf("%d", a[i]);

        if(i < n-1)
            printf(" ");
    }

    return 0;
}
