#include <stdio.h>
// Global variable
int globalNumber = 100;
int main()
{
    // Local variables
    int age = 19;
    float marks = 85.5;
    char grade = 'A';
    // Constant declaration
    const float PI = 3.14;
    // Displaying variable values
    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Value of PI = %.2f\n", PI);
    // Displaying global variable
    printf("Global Number = %d\n", globalNumber);
    return 0;
}
