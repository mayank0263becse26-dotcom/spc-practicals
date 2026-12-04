#include <stdio.h>

int main()
{
    int num, temp, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    if (temp < 0)
        temp = -temp;

    if (temp == 0)
        count = 1;

    while (temp != 0)
    {
        reverse = reverse * 10 + temp % 10;
        temp = temp / 10;
        count++;
    }

    if (num < 0)
        reverse = -reverse;

    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %d\n", reverse);

    return 0;
}
