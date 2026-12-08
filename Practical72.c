
/*
Problem Statement:
Read the number of students N and their marks.
Use an else-if ladder to assign grades to each student
according to the following conditions:

90 to 100: A+
80 to 89: A
70 to 79: B
60 to 69: C
40 to 59: D
Below 40: F

At the end, print the total number of students
who received grade A+.

Input Format:
First line contains an integer N.
Second line contains N space-separated integers
representing the marks of students.

Output Format:
Print N lines in the following format:
<marks> -> <grade>

Then print:
A+ Count = <count>

Constraints:
1 <= N <= 100
0 <= marks <= 100

Sample Input:
4
95 72 58 33

Sample Output:
95 -> A+
72 -> B
58 -> D
33 -> F
A+ Count = 1

Explanation:
95 is greater than or equal to 90, so grade is A+.
72 lies between 70 and 79, so grade is B.
58 lies between 40 and 59, so grade is D.
33 is below 40, so grade is F.

Only one student received grade A+.
*/

#include <stdio.h>

int main()
{
    int n, i, marks, count = 0;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        scanf("%d", &marks);

        if(marks >= 90)
        {
            printf("%d -> A+\n", marks);
            count++;
        }
        else if(marks >= 80)
            printf("%d -> A\n", marks);

        else if(marks >= 70)
            printf("%d -> B\n", marks);

        else if(marks >= 60)
            printf("%d -> C\n", marks);

        else if(marks >= 40)
            printf("%d -> D\n", marks);

        else
            printf("%d -> F\n", marks);
    }

    printf("A+ Count = %d\n", count);

    return 0;
}
