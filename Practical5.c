
// Practical 05 - Variables, Constants and Scope

#include <stdio.h>

int a = 10; // Global variable

int main()
{
    int age = 18;
    float marks = 85.5;
    char grade = 'A';
    const float PI = 3.14;
    int roll_no = 12;

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Roll number = %d\n", roll_no);
    printf("Constant PI = %.2f\n", PI);
    printf("Global variable = %d\n", a);

    {
        int b = 20;
        printf("Block variable = %d\n", b);
    }

    return 0;
}
