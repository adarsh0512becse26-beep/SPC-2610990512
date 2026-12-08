
/*
Problem Statement:
Read the number of students N and the marks of each
student.

Using a for loop and an if-else statement, print PASS
if the marks are 40 or more, otherwise print FAIL.

At the end, print the total number of students
who passed and failed.

Input Format:
First line contains an integer N.
Second line contains N space-separated integers
representing the marks of students.

Output Format:
Print N lines in the following format:
Student <i>: <PASS or FAIL>

Then print:
Passed = <count>
Failed = <count>

Constraints:
1 <= N <= 100
0 <= marks <= 100

Sample Input:
5
78 35 40 92 12

Sample Output:
Student 1: PASS
Student 2: FAIL
Student 3: PASS
Student 4: PASS
Student 5: FAIL
Passed = 3
Failed = 2

Explanation:
Students 1, 3 and 4 have marks greater than or
equal to 40, so they pass.

Students 2 and 5 have marks less than 40,
so they fail.
*/

#include <stdio.h>

int main()
{
    int n, i, marks, pass = 0, fail = 0;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        scanf("%d", &marks);

        if(marks >= 40)
        {
            printf("Student %d: PASS\n", i);
            pass++;
        }
        else
        {
            printf("Student %d: FAIL\n", i);
            fail++;
        }
    }

    printf("Passed = %d\n", pass);
    printf("Failed = %d\n", fail);

    return 0;
}
