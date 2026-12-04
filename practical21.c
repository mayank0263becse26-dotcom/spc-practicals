#include <stdio.h>

void counter()
{
    auto int autoVar = 0;
    static int staticVar = 0;

    autoVar++;
    staticVar++;

    printf("auto = %d, static = %d\n", autoVar, staticVar);
}

int main()
{
    register int i;
    extern int total;
    int k;

    printf("Calling counter() 4 times:\n");
    for (k = 0; k < 4; k++)
        counter();

    printf("\nregister variable loop: ");
    for (i = 1; i <= 5; i++)
        printf("%d ", i);
    printf("\n");

    printf("\nextern variable total = %d\n", total);
    total = total + 25;
    printf("total after change = %d\n", total);

    return 0;
}

int total = 75;
