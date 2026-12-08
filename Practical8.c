#include <stdio.h>
int main()
{
    int a = 25, b = 40, c = 30;
    int max;
    float num = 12.75;
    char ch = 'A';
    // Finding maximum using ternary operator


    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("--- Maximum of Three Numbers ---\n");
    printf("Numbers = %d, %d, %d\n", a, b, c);
    printf("Maximum = %d\n", max);
    // Type casting
    printf("\n--- Type Casting ---\n");
    printf("Integer to Float = %.2f\n", (float)a);
    printf("Float to Integer = %d\n", (int)num);
    printf("Character to Integer = %d\n", (int)ch);
    printf("Integer to Character = %c\n", (char)65);
    return 0;
}
