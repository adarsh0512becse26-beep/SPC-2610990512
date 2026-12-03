
// Practical 20(A) - Factorial Using User-Defined Function

#include <stdio.h>

int factorial(int n)
{
    int i, fact = 1;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0 || n > 12)
        printf("Enter a number between 0 and 12");
    else
        printf("Factorial = %d", factorial(n));

    return 0;
}
