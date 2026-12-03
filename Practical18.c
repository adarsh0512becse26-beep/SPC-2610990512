
// Practical 18(A) - Printing First 10 Fibonacci Numbers

#include <stdio.h>

int main()
{
    int a = 0, b = 1, c, i;

    printf("First 10 Fibonacci numbers:\n");

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
