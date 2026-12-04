#include <stdio.h>

int main()
{
    float marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks entered!\n");
        return 0;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Marks: %.2f  Grade: %c\n", marks, grade);

    switch (grade)
    {
    case 'A':
        printf("Remark: Excellent work!\n");
        break;
    case 'B':
        printf("Remark: Very good.\n");
        break;
    case 'C':
        printf("Remark: Good, keep improving.\n");
        break;
    case 'D':
        printf("Remark: Passed, but needs more effort.\n");
        break;
    default:
        printf("Remark: Failed. Try again next time.\n");
    }

    return 0;
}
