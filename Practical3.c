
// Practical 03 - Macros and Preprocessor Directives

#include <stdio.h>
#define PI 3.14

int main()
{
    float r, area;

    printf("Enter radius of circle: ");
    scanf("%f", &r);

    // Calculating area of circle
    area = PI * r * r;

    printf("Area of circle = %.2f\n", area);

    return 0;
}
