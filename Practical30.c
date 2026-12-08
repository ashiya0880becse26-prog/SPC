#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100], temp[100];
    int choice, i, len;
    char ch;
    do
    {
        printf("\n----- STRING FUNCTIONS MENU -----");


        printf("\n1. Find Length");
        printf("\n2. Concatenate Strings");
        printf("\n3. Copy String");
        printf("\n4. Compare Strings");
        printf("\n5. Reverse String");
        printf("\n6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);
                printf("Length = %d", (int)strlen(str1));
                break;
            case 2:
                printf("Enter first string: ");
                scanf(" %49[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %49[^\n]", str2);
                strcat(str1, str2);
                printf("Concatenated string = %s", str1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);
                strcpy(temp, str1);
                printf("Copied string = %s", temp);
                break;


            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);
                if(strcmp(str1, str2) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;
            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);
                len = strlen(str1);
                for(i = 0; i < len / 2; i++)
                {
                    ch = str1[i];
                    str1[i] = str1[len - 1 - i];
                    str1[len - 1 - i] = ch;
                }
                printf("Reversed string = %s", str1);
                break;
            case 6:
                printf("Exiting program...");
                break;
            default:
                printf("Invalid choice!");
        }
    } while(choice != 6);
    return 0;


}
