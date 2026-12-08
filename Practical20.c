/* Practical 20: Multiple programs from the practical file.
   Select which program to compile by changing PRACTICAL_PART.
   Example: clang -DPRACTICAL_PART=2 Practical20.c -o Practical20
*/
#ifndef PRACTICAL_PART
#define PRACTICAL_PART 1
#endif

#if PRACTICAL_PART == 1

#include <stdio.h>
int factorial(int n)
{
    int fact = 1, i;
    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    return fact;
}
int main()
{
    int num;


    printf("Enter a number: ");
    scanf("%d", &num);
    if (num < 0)
        printf("Factorial is not defined.");
    else
        printf("Factorial = %d", factorial(num));
    return 0;
}

#elif PRACTICAL_PART == 2

#include <stdio.h>
int isPrime(int n)
{
    int i;
    if (n <= 1)
        return 0;
    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}


int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (isPrime(num))
        printf("%d is a prime number.", num);
    else
        printf("%d is not a prime number.", num);
    return 0;
}

#elif PRACTICAL_PART == 3

#include <stdio.h>
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main()


{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swapping: a = %d, b = %d", a, b);
    return 0;
}

#else
#error Invalid PRACTICAL_PART value
#endif
