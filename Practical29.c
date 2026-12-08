#include <stdio.h>
struct Employee
{
    int id[5];
    char name[5][30];
    float salary[5];
};
int main()
{
    struct Employee e[1];
    int i;
    printf("Enter details of 5 employees:\n");
    for(i = 0; i < 5; i++)
    {
        printf("\nEnter ID of employee %d: ", i + 1);


        scanf("%d", &e[0].id[i]);
        printf("Enter name: ");
        scanf(" %29[^\n]", e[0].name[i]);
        printf("Enter salary: ");
        scanf("%f", &e[0].salary[i]);
    }
    printf("\nEmployee Details:\n");
    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", e[0].id[i]);
        printf("Name: %s\n", e[0].name[i]);
        printf("Salary: %.2f\n", e[0].salary[i]);
    }
    return 0;
}
