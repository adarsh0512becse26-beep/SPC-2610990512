
// Practical 22(A) - Student Marks Using Array

#include <stdio.h>

int main()
{
    int marks[100], n, i;
    int total = 0, max, min;
    float avg;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid number of students");
        return 0;
    }

    printf("Enter marks of students:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
    }

    max = marks[0];
    min = marks[0];

    for(i = 0; i < n; i++)
    {
        total = total + marks[i];

        if(marks[i] > max)
            max = marks[i];

        if(marks[i] < min)
            min = marks[i];
    }

    avg = (float)total / n;

    printf("Total marks = %d\n", total);
    printf("Average marks = %.2f\n", avg);
    printf("Highest marks = %d\n", max);
    printf("Lowest marks = %d\n", min);

    return 0;
}
