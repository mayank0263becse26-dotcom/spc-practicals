#include <stdio.h>

int main()
{
    int n, i, first = 0, second = 1, next;

    printf("How many terms do you want? ");
    scanf("%d", &n);

    printf("Fibonacci series: ");
    for (i = 1; i <= n; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");

    return 0;
}
