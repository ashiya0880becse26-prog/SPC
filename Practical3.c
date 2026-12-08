#include <stdio.h>
#define PI 3.14
#define RADIUS 5
int main ()
{
    // Calculating area of a circle
    /* PI and RADIUS are defined
       using preprocessor directives */
    float area;
    area = PI * RADIUS * RADIUS;
    printf("Value of PI = %.2f\n", PI);
    printf("Radius = %d\n", RADIUS);
    printf("Area of Circle = %.2f\n", area);
    return 0;
}
