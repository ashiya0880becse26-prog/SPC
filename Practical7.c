#include <stdio.h>


int main()
{
    int a = 10, b = 5;
    int x = 10, y = 5;
    // Arithmetic operators
    printf("--- Arithmetic Operators ---\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);
    // Relational operators
    printf("\n--- Relational Operators ---\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);
    // Logical operators
    printf("\n--- Logical Operators ---\n");
    printf("(a > b) && (b > 0) = %d\n", (a > b) && (b > 0));
    printf("(a < b) || (b > 0) = %d\n", (a < b) || (b > 0));
    printf("!(a > b) = %d\n", !(a > b));
    // Assignment operators
    printf("\n--- Assignment Operators ---\n");
    x += 5;
    printf("x += 5: %d\n", x);
    x -= 3;
    printf("x -= 3: %d\n", x);
    // Increment and decrement
    printf("\n--- Increment/Decrement ---\n");
    printf("Increment = %d\n", ++y);
    printf("Decrement = %d\n", --y);
    // Bitwise operators
    printf("\n--- Bitwise Operators ---\n");


    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
