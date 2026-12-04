#include <stdio.h>
#include <string.h>

void reverseString(char str[])
{
    int i = 0, j = strlen(str) - 1;
    char temp;
    while (i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

int main()
{
    char s1[100], s2[100], copy[100];
    int choice;

    printf("Enter first string: ");
    scanf(" %99[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %99[^\n]", s2);

    do
    {
        printf("\n===== STRING MENU =====\n");
        printf("1. Length (strlen)\n");
        printf("2. Concatenate (strcat)\n");
        printf("3. Copy (strcpy)\n");
        printf("4. Compare (strcmp)\n");
        printf("5. Reverse\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Length of first string  = %zu\n", strlen(s1));
            printf("Length of second string = %zu\n", strlen(s2));
            break;
        case 2:
            strcpy(copy, s1);
            strcat(copy, s2);
            printf("After concatenation: %s\n", copy);
            break;
        case 3:
            strcpy(copy, s1);
            printf("Copied string: %s\n", copy);
            break;
        case 4:
            if (strcmp(s1, s2) == 0)
                printf("Both strings are equal.\n");
            else if (strcmp(s1, s2) > 0)
                printf("First string is greater.\n");
            else
                printf("Second string is greater.\n");
            break;
        case 5:
            strcpy(copy, s1);
            reverseString(copy);
            printf("Reverse of first string: %s\n", copy);
            break;
        case 6:
            printf("Goodbye!\n");
            break;
        default:
            printf("Wrong choice, try again.\n");
        }
    } while (choice != 6);

    return 0;
}
