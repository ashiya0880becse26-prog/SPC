/* Practical 15: Multiple programs from the practical file.
   Select which program to compile by changing PRACTICAL_PART.
   Example: clang -DPRACTICAL_PART=2 Practical15.c -o Practical15
*/
#ifndef PRACTICAL_PART
#define PRACTICAL_PART 1
#endif

#if PRACTICAL_PART == 1

#include <stdio.h>
int main()
{
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':


            printf("%c is a vowel.", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') ||
                (ch >= 'A' && ch <= 'Z'))
                printf("%c is a consonant.", ch);
            else
                printf("Invalid input.");
    }
    return 0;
}

#elif PRACTICAL_PART == 2

#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    switch (num > 0)
    {
        case 1:
            printf("Number is positive.");
            break;
        case 0:
            switch (num < 0)
            {


                case 1:
                    printf("Number is negative.");
                    break;
                case 0:
                    printf("Number is zero.");
                    break;
            }
            break;
    }
    return 0;
}

#else
#error Invalid PRACTICAL_PART value
#endif
