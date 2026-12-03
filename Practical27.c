
// Practical 27 - Addition of Two Distances in Feet and Inches Using Structures

#include <stdio.h>

struct distance
{
    int feet;
    float inch;
};

int main()
{
    struct distance d1, d2, sum;

    printf("Enter first distance in feet and inches: ");
    scanf("%d %f", &d1.feet, &d1.inch);

    printf("Enter second distance in feet and inches: ");
    scanf("%d %f", &d2.feet, &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    while(sum.inch >= 12)
    {
        sum.feet++;
        sum.inch = sum.inch - 12;
    }

    printf("Total distance = %d feet and %.2f inches\n",
           sum.feet, sum.inch);

    return 0;
}
