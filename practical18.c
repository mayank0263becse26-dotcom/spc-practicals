#include <stdio.h>

int main()
{
    int i, n, a = 0, b = 1, next, sum = 0;

    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 0; i < 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n\n");

    printf("(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers till %d = %d\n\n", n, sum);

    printf("(c) break, continue and goto demo\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 8)
            break;
        printf("i = %d\n", i);
    }

    i = 1;
repeat:
    if (i <= 3)
    {
        printf("goto loop count: %d\n", i);
        i++;
        goto repeat;
    }
    printf("Finished.\n");

    return 0;
}
