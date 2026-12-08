#include <stdio.h>
int main()
{
    int a[100], n, i, j, found = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Duplicate elements: ");
    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {


            if (a[i] == a[j])
            {
                int k, already = 0;
                for (k = 0; k < i; k++)
                {
                    if (a[k] == a[i])
                    {
                        already = 1;
                        break;
                    }
                }
                if (already == 0)
                {
                    printf("%d ", a[i]);
                    found = 1;
                }
                break;
            }
        }
    }
    if (found == 0)
        printf("No duplicates found.");
    return 0;
}
