
/*
Question 32 - Sum, Count and Maximum Until Zero

Problem Statement:
Read integers one by one until 0 is entered.
Using a do-while loop, calculate the total number
of integers entered, their sum and maximum value.

Zero is only used as a stopping condition and
should not be included in the calculations.

If the first number is 0, print No numbers entered.

Input Format:
A sequence of space-separated integers ending with 0.

Output Format:
If at least one non-zero number is entered, print:

Count = <count>
Sum = <sum>
Max = <maximum>

If the first number is 0, print:
No numbers entered

Constraints:
-1000000 <= each number <= 1000000
At most 1000 numbers before 0.

Sample Input:
4 9 -2 7 0

Sample Output:
Count = 4
Sum = 18
Max = 9

Explanation:
Count = 4
Sum = 4 + 9 - 2 + 7 = 18
Maximum number = 9
Zero is not included in the calculations.
*/

#include <stdio.h>

int main()
{
    int n, count = 0, sum = 0, max;

    do
    {
        scanf("%d", &n);

        if(n != 0)
        {
            if(count == 0 || n > max)
                max = n;

            sum = sum + n;
            count++;
        }

    } while(n != 0);

    if(count == 0)
        printf("No numbers entered");
    else
    {
        printf("Count = %d\n", count);
        printf("Sum = %d\n", sum);
        printf("Max = %d\n", max);
    }

    return 0;
}
