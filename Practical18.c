/* Practical 18: Multiple programs from the practical file.
   Select which program to compile by changing PRACTICAL_PART.
   Example: clang -DPRACTICAL_PART=2 Practical18.c -o Practical18
*/
#ifndef PRACTICAL_PART
#define PRACTICAL_PART 1
#endif

#if PRACTICAL_PART == 1

#include <stdio.h>
int main()
{
    int first = 0, second = 1, next, i;
    printf("First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", first);


        next = first + second;
        first = second;
        second = next;
    }
    return 0;
}

#elif PRACTICAL_PART == 2

#include <stdio.h>
int main()
{
    int n, i, sum = 0;
    printf("Enter the value of N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }
    printf("Sum of even numbers = %d", sum);
    return 0;
}

#elif PRACTICAL_PART == 3

#include <stdio.h>
int main()
{
    int i;
    printf("Break statement:\n");
    for (i = 1; i <= 5; i++)
    {
        if (i == 4)
            break;
        printf("%d ", i);
    }
    printf("\nContinue statement:\n");
    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;
        printf("%d ", i);
    }
    printf("\nGoto statement:\n");
    i = 1;
start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }


    return 0;
}

#else
#error Invalid PRACTICAL_PART value
#endif
