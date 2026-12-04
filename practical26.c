#include <stdio.h>

struct Student
{
    int rollNo;
    char name[50];
    float marks;
};

int main()
{
    struct Student s[50];
    int n, i;

    printf("Number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &s[i].rollNo);
        printf("Name: ");
        scanf(" %49[^\n]", s[i].name);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\n%-10s %-20s %-10s\n", "Roll No", "Name", "Marks");
    printf("---------------------------------------------\n");
    for (i = 0; i < n; i++)
        printf("%-10d %-20s %-10.2f\n", s[i].rollNo, s[i].name, s[i].marks);

    return 0;
}
