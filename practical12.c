#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, sum = 0, i, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    while (temp != 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = num;
    for (; temp != 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;
        for (i = 0; i < count; i++)
            power = power * digit;
        sum = sum + power;
    }

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);

    return 0;
}
