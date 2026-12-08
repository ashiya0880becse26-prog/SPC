/* Practical 22: Multiple programs from the practical file.
   Select which program to compile by changing PRACTICAL_PART.
   Example: clang -DPRACTICAL_PART=2 Practical22.c -o Practical22
*/
#ifndef PRACTICAL_PART
#define PRACTICAL_PART 1
#endif

#if PRACTICAL_PART == 1

#include <stdio.h>
int main()
{
    int marks[5], i, total = 0;
    int highest, lowest;
    float average;
    printf("Enter marks of 5 students:\n");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }
    highest = lowest = marks[0];
    for (i = 1; i < 5; i++)
    {
        if (marks[i] > highest)


            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    average = total / 5.0;
    printf("Total = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest marks = %d\n", highest);
    printf("Lowest marks = %d\n", lowest);
    return 0;
}

#elif PRACTICAL_PART == 2

#include <stdio.h>
int main()
{
    int a[2][2], b[2][2], sum[2][2];
    int i, j;


    printf("Enter elements of first matrix:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    }
    printf("Enter elements of second matrix:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);
    }
    printf("Sum of matrices:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}

#else
#error Invalid PRACTICAL_PART value
#endif
