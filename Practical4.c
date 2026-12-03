
// Practical 04 - User Input and Formatted Output

#include <stdio.h>

int main()
{
    char name[50];
    int age, m1, m2, m3;

    printf("Enter your name: ");
    scanf(" %49[^\n]", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    printf("\nStudent Details\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Subject 1 Marks: %d\n", m1);
    printf("Subject 2 Marks: %d\n", m2);
    printf("Subject 3 Marks: %d\n", m3);

    return 0;
}
