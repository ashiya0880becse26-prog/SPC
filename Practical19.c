#include <stdio.h>
int isPrime(int num)
{
    int i;
    if (num <= 1)
        return 0;
    for (i = 2; i <= num / 2; i++)
    {
        if (num % i == 0)
            return 0;
    }
    return 1;
}
int main()
{
    int start, end, i;


    printf("Enter the starting interval: ");
    scanf("%d", &start);
    printf("Enter the ending interval: ");
    scanf("%d", &end);
    printf("Prime numbers: ");
    for (i = start; i <= end; i++)
    {
        if (isPrime(i))
            printf("%d ", i);
    }
    return 0;
}
