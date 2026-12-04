
/*
Question 03 - Goldbach Pairs

Problem Statement:
According to Goldbach's conjecture, every even number
greater than 2 can be expressed as the sum of two
prime numbers.

Write a function int isPrime(int n) to check whether
a number is prime or not.

Print all pairs (p, q) such that:
1. Both p and q are prime numbers.
2. p + q = n
3. p <= q

Print the pairs in increasing order of p and also
display the total number of pairs.

If n is odd or less than or equal to 2, print
Invalid Input.

Input Format:
A single integer n.

Output Format:
Print each pair in the form n = p + q.
Then print Total pairs: followed by the count.

Constraints:
1 <= n <= 1000000

Sample Input:
10

Sample Output:
10 = 3 + 7
10 = 5 + 5
Total pairs: 2

Explanation:
10 can be expressed as the sum of two prime numbers
in two ways, 3 + 7 and 5 + 5.
*/

#include <stdio.h>

int isPrime(int n)
{
    int i;

    if(n <= 1)
        return 0;

    for(i = 2; i * i <= n; i++)
    {
        if(n % i == 0)
            return 0;
    }

    return 1;
}

int main()
{
    int n, p, q, count = 0;

    scanf("%d", &n);

    if(n <= 2 || n % 2 != 0)
    {
        printf("Invalid Input");
        return 0;
    }

    for(p = 2; p <= n / 2; p++)
    {
        q = n - p;

        if(isPrime(p) && isPrime(q))
        {
            printf("%d = %d + %d\n", n, p, q);
            count++;
        }
    }

    printf("Total pairs: %d", count);

    return 0;
}
