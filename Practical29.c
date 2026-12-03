
// Practical 29 - Employee Information Using Structures and Arrays

#include <stdio.h>

struct employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    struct employee e[5];
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d:\n", i + 1);

        printf("Enter employee ID: ");
        scanf("%d", &e[i].id);

        printf("Enter name: ");
        scanf(" %49[^\n]", e[i].name);

        printf("Enter salary: ");
        scanf("%f", &e[i].salary);
    }

    printf("\nEmployee Details:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Salary: %.2f\n", e[i].salary);
    }

    return 0;
}
