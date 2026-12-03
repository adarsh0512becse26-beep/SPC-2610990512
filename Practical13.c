
// Practical 13 - Counting Digits and Reversing a Number

#include <stdio.h>

int main()
{
    int n, rem, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n == 0)
        count = 1;

    while(n != 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        count++;
        n = n / 10;
    }

    printf("Total number of digits = %d\n", count);
    printf("Reverse of number = %d\n", rev);

    return 0;
}
