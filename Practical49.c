
/*
Question 19 - Frequency of Each Element

Problem Statement:
Write a C program to read N integers into an array
and count how many times each distinct element occurs.

Print each element along with its frequency in the
order in which it first appears in the array.

Each distinct element should be printed only once.

Input Format:
First line contains an integer N.
Second line contains N space-separated integers.

Output Format:
Print each distinct element and its frequency on
a separate line, separated by a single space.

Constraints:
1 <= N <= 100
-10000 <= element <= 10000

Sample Input:
7
4 2 4 5 2 4 9

Sample Output:
4 3
2 2
5 1
9 1

Explanation:
4 appears 3 times.
2 appears 2 times.
5 appears 1 time.
9 appears 1 time.
*/

#include <stdio.h>

int main()
{
    int a[100], n, i, j, count, found;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++)
    {
        found = 0;

        for(j = 0; j < i; j++)
        {
            if(a[i] == a[j])
            {
                found = 1;
                break;
            }
        }

        if(found == 1)
            continue;

        count = 0;

        for(j = i; j < n; j++)
        {
            if(a[i] == a[j])
                count++;
        }

        printf("%d %d\n", a[i], count);
    }

    return 0;
}
