#include <stdio.h>
#include <math.h>
int main()
{
    int n, temp, digit, count = 0;
    int sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    // Counting the number of digits


    for (; temp > 0; temp = temp / 10)
    {
        count++;
    }
    temp = n;
    // Calculating sum of powered digits
    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + pow(digit, count);
    }
    if (sum == n)
        printf("%d is an Armstrong number.", n);
    else
        printf("%d is not an Armstrong number.", n);
    return 0;
}
