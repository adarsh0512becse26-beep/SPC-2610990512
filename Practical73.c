
/*
Problem Statement:
Write a C program to calculate an electricity bill
using an else-if ladder based on the following rates:

First 100 units: Rs 5 per unit
Next 100 units (101 to 200): Rs 7 per unit
Next 100 units (201 to 300): Rs 10 per unit
Above 300 units: Rs 12 per unit

A fixed meter charge of Rs 50 is added to every bill.

Input Format:
A single non-negative integer U representing
the number of units consumed.

Output Format:
Print two lines in the following format:

Energy Charge = Rs <amount>
Total Bill = Rs <amount>

Constraints:
0 <= U <= 100000

Sample Input:
250

Sample Output:
Energy Charge = Rs 1700
Total Bill = Rs 1750

Explanation:
First 100 units = 100 * 5 = 500
Next 100 units = 100 * 7 = 700
Remaining 50 units = 50 * 10 = 500

Energy Charge = 500 + 700 + 500 = 1700
Total Bill = 1700 + 50 = 1750
*/

#include <stdio.h>

int main()
{
    int u, charge, total;

    scanf("%d", &u);

    if(u <= 100)
        charge = u * 5;

    else if(u <= 200)
        charge = 500 + (u-100) * 7;

    else if(u <= 300)
        charge = 1200 + (u-200) * 10;

    else
        charge = 2200 + (u-300) * 12;

    total = charge + 50;

    printf("Energy Charge = Rs %d\n", charge);
    printf("Total Bill = Rs %d\n", total);

    return 0;
}
