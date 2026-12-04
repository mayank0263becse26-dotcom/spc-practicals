#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary[3];
};

int main()
{
    struct Employee emp[5];
    int i, j;
    float total;

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf(" %29[^\n]", emp[i].name);
        for (j = 0; j < 3; j++)
        {
            printf("Salary of month %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);
        }
    }

    printf("\n%-5s %-20s %-10s %-10s %-10s %-10s\n", "ID", "Name", "Month1", "Month2", "Month3", "Total");
    printf("--------------------------------------------------------------------\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        printf("%-5d %-20s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
        {
            printf(" %-10.2f", emp[i].salary[j]);
            total += emp[i].salary[j];
        }
        printf(" %-10.2f\n", total);
    }

    return 0;
}
