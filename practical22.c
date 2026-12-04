#include <stdio.h>

int main()
{
    int marks[100], n, i, total = 0, highest, lowest;
    float average;
    int A[10][10], B[10][10], C[10][10], r, c, j;

    printf("How many students? ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    highest = lowest = marks[0];
    for (i = 0; i < n; i++)
    {
        total += marks[i];
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    average = (float)total / n;

    printf("\nTotal   = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest = %d\n", highest);
    printf("Lowest  = %d\n", lowest);

    printf("\nMatrix addition\n");
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &B[i][j]);

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            C[i][j] = A[i][j] + B[i][j];

    printf("Sum of the matrices:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
            printf("%d\t", C[i][j]);
        printf("\n");
    }

    return 0;
}
