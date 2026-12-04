#include <stdio.h>

int globalNumber = 100;

void showScope()
{
    int localNumber = 5;
    printf("Inside function -> global: %d, local: %d\n", globalNumber, localNumber);
}

int main()
{
    int roll_no = 21;
    float cgpa = 8.75;
    char section = 'B';
    const float PI = 3.14159;
    const int DAYS_IN_WEEK = 7;

    printf("Roll no : %d\n", roll_no);
    printf("CGPA    : %.2f\n", cgpa);
    printf("Section : %c\n", section);
    printf("PI      : %.5f\n", PI);
    printf("Days    : %d\n", DAYS_IN_WEEK);

    showScope();

    {
        int roll_no = 99;
        printf("Inside block, roll_no = %d\n", roll_no);
    }
    printf("Outside block, roll_no = %d\n", roll_no);

    globalNumber = globalNumber + 50;
    printf("Global after change = %d\n", globalNumber);

    return 0;
}
