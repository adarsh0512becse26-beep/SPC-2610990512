
// Practical 12 - Armstrong Number Using For Loop

#include <stdio.h>

int main()
{
    int n, temp, rem, sum = 0;
    int digits = 0, power, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Enter a non-negative number");
        return 0;
    }

    for(temp = n; temp > 0; temp = temp / 10)
    {
        digits++;
    }

    for(temp = n; temp > 0; temp = temp / 10)
    {
        rem = temp % 10;
        power = 1;

        for(i = 1; i <= digits; i++)
        {
            power = power * rem;
        }

        sum = sum + power;
    }

    if(sum == n)
        printf("%d is an Armstrong number", n);
    else
        printf("%d is not an Armstrong number", n);

    return 0;
}
