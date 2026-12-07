#include <stdio.h>
 
struct Employee
{
    int id;
    char name[30];          /* array within structure */
    float salary[3];        /* array within structure: last 3 months */
};
 
int main()
{
    struct Employee emp[5];     /* array of structure */
    int i, j;
    float total;
 
    for (i = 0; i < 5; i++)
    {
        printf("Enter id, name and 3 months salary of employee %d: ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }
 
    printf("\n%-6s %-10s %-9s %-9s %-9s %-10s\n", "ID", "Name", "Month1", "Month2", "Month3", "Average");
    printf("------------------------------------------------------------\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        printf("%-6d %-10s ", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
        {
            printf("%-9.0f ", emp[i].salary[j]);
            total += emp[i].salary[j];
        }
        printf("%-10.2f\n", total / 3);
    }
    return 0;
}

