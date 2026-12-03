
// Practical 21 - Storage Classes (Auto, Static, Register and Extern)

#include <stdio.h>

int x = 50;

void display()
{
    auto int a = 10;
    static int b = 10;

    a++;
    b++;

    printf("Auto variable = %d\n", a);
    printf("Static variable = %d\n", b);
}

int main()
{
    register int i;
    extern int x;

    printf("First function call:\n");
    display();

    printf("\nSecond function call:\n");
    display();

    printf("\nThird function call:\n");
    display();

    printf("\nRegister variable:\n");

    for(i = 1; i <= 5; i++)
    {
        printf("%d ", i);
    }

    printf("\nExtern variable = %d\n", x);

    return 0;
}
