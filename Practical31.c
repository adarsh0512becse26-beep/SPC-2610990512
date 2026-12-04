
/*
Question 01 - Armstrong Numbers in a Range

Problem Statement:
Create a function int isArmstrong(int n) which returns 1
if the number is an Armstrong number, otherwise returns 0.

An Armstrong number is equal to the sum of its digits
raised to the power of the total number of digits.

Print all Armstrong numbers between a and b, including
both a and b. If no Armstrong number is found, print -1.

Input Format:
Two integers a and b separated by a space.

Output Format:
Print all Armstrong numbers separated by spaces.
If none are found, print -1.

Constraints:
1 <= a <= b <= 100000

Sample Input:
100 500

Sample Output:
153 370 371 407

Explanation:
153 = 1*1*1 + 5*5*5 + 3*3*3 = 153
Therefore, 153 is an Armstrong number.
*/

#include <stdio.h>

int isArmstrong(int n)
{
    int temp, rem, count = 0, sum = 0;
    int i, power;

    temp = n;

    while(temp != 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = n;

    while(temp != 0)
    {
        rem = temp % 10;
        power = 1;

        for(i = 1; i <= count; i++)
        {
            power = power * rem;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if(sum == n)
        return 1;
    else
        return 0;
}

int main()
{
    int a, b, i, found = 0;

    scanf("%d %d", &a, &b);

    for(i = a; i <= b; i++)
    {
        if(isArmstrong(i) == 1)
        {
            if(found == 1)
                printf(" ");

            printf("%d", i);
            found = 1;
        }
    }

    if(found == 0)
        printf("-1");

    return 0;
}
