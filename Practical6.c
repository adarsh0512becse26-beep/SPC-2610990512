
// Practical 06 - Data Types, Type Modifiers and sizeof Operator

#include <stdio.h>

int main()
{
    int a = 20, b = 5;
    float x = 10.5;
    double y = 25.456;
    char ch = 'A';
    short int s = 10;
    long int l = 50000;
    unsigned int u = 50;

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of double = %zu bytes\n", sizeof(y));
    printf("Size of char = %zu bytes\n", sizeof(ch));
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of unsigned int = %zu bytes\n", sizeof(u));

    printf("\nArithmetic Operations\n");

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);

    return 0;
}
