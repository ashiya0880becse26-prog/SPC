#include <stdio.h>
int x = 100;
void display()
{
    auto int a = 10;
    static int b = 10;
    register int c = 10;
    a++;
    b++;
    c++;
    printf("Auto = %d, Static = %d, Register = %d\n",
           a, b, c);
}
int main()
{


    extern int x;
    printf("Extern variable = %d\n", x);
    printf("First function call:\n");
    display();
    printf("Second function call:\n");
    display();
    return 0;
}
