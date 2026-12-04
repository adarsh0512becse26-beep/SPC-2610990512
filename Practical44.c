
/*
Question 14 - The Lamp Corridor

Problem Statement:
A corridor contains N lamps numbered from 1 to N.
Initially, all lamps are OFF.

N students walk through the corridor one by one.
Each student presses the switch of every lamp whose
number is a multiple of the student's number.

Pressing a switch changes the state of the lamp
from ON to OFF or OFF to ON.

Student 1 presses all lamps.
Student 2 presses lamps 2, 4, 6 and so on.
Student 3 presses lamps 3, 6, 9 and so on.

Find which lamps remain ON after all students
have passed through the corridor.

Solve the problem using loops only, without arrays.

Input Format:
A single integer N representing the number of
lamps and students.

Output Format:
First line contains the numbers of lamps that are ON,
in increasing order, separated by a single space.
Second line contains the total number of lamps that
remain ON.

Constraints:
1 <= N <= 1000

Sample Input:
10

Sample Output:
1 4 9
3

Explanation:
Lamp 6 is pressed by students 1, 2, 3 and 6.
It is pressed 4 times, so it remains OFF.

Lamp 9 is pressed by students 1, 3 and 9.
It is pressed 3 times, so it remains ON.

Only lamps 1, 4 and 9 remain ON.
*/

#include <stdio.h>

int main()
{
    int n, i, j, press, count = 0;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        press = 0;

        for(j = 1; j <= i; j++)
        {
            if(i % j == 0)
                press++;
        }

        if(press % 2 != 0)
        {
            if(count > 0)
                printf(" ");

            printf("%d", i);
            count++;
        }
    }

    printf("\n%d", count);

    return 0;
}
