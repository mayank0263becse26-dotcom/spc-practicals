#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of the three = %d\n\n", max);

    int num = 65;
    float price = 99.75f;
    char ch = 'z';

    printf("Type casting examples:\n");
    printf("int %d as char    : %c\n", num, (char)num);
    printf("int %d as float   : %.2f\n", num, (float)num);
    printf("float %.2f as int : %d\n", price, (int)price);
    printf("char '%c' as int  : %d\n", ch, (int)ch);
    printf("7 / 2 = %d, but (float)7 / 2 = %.2f\n", 7 / 2, (float)7 / 2);

    return 0;
}
