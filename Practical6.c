#include <stdio.h>
int main()
{
    // Different data types
    int a = 20, b = 10;
    float x = 5.5;
    double y = 12.345;


    char ch = 'A';
    // Type modifiers
    short int s = 10;
    long int l = 50000;
    unsigned int u = 100;
    long long int ll = 100000;
    // Printing sizes
    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of double = %zu bytes\n", sizeof(y));
    printf("Size of char = %zu bytes\n", sizeof(ch));
    printf("\n--- Type Modifiers ---\n");
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of unsigned int = %zu bytes\n", sizeof(u));
    printf("Size of long long int = %zu bytes\n", sizeof(ll));
    // Arithmetic operations
    printf("\n--- Arithmetic Operations ---\n");


    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);
    return 0;
}
