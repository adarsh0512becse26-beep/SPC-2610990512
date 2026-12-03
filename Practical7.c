
// Practical 07 - Arithmetic, Relational, Logical, Assignment, Increment/Decrement and Bitwise Operators

#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\nArithmetic Operators\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);

    if(b != 0)
    {
        printf("Division = %d\n", a / b);
        printf("Remainder = %d\n", a % b);
    }

    printf("\nRelational Operators\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a >= b = %d\n", a >= b);
    printf("a <= b = %d\n", a <= b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    printf("\nLogical Operators\n");
    printf("a && b = %d\n", a && b);
    printf("a || b = %d\n", a || b);
    printf("!a = %d\n", !a);

    printf("\nAssignment Operators\n");
    c = a;
    c += b;
    printf("c += b = %d\n", c);
    c -= b;
    printf("c -= b = %d\n", c);
    c *= b;
    printf("c *= b = %d\n", c);

    printf("\nIncrement and Decrement Operators\n");
    c = a;
    c++;
    printf("Increment = %d\n", c);
    c--;
    printf("Decrement = %d\n", c);

    printf("\nBitwise Operators\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("~a = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
