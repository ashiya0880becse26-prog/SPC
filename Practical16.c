/* Practical 16: Multiple programs from the practical file.
   Select which program to compile by changing PRACTICAL_PART.
   Example: clang -DPRACTICAL_PART=2 Practical16.c -o Practical16
*/
#ifndef PRACTICAL_PART
#define PRACTICAL_PART 1
#endif

#if PRACTICAL_PART == 1

#include <stdio.h>
int main()
{
    int i, j;
    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }


    return 0;
}

#elif PRACTICAL_PART == 2

#include <stdio.h>
int main()
{
    int i, j;
    for (i = 1; i <= 6; i++){
        for (j = 1; j <= 6 - i; j++){
            printf("  ");
        }
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
   return 0;
}

#else
#error Invalid PRACTICAL_PART value
#endif
