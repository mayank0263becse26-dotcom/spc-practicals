#include <stdio.h>

int main()
{
    char c = 'A';
    short s = 120;
    int i = 45000;
    long l = 1234567L;
    long long ll = 9876543210LL;
    unsigned int ui = 4000000000U;
    float f = 3.14f;
    double d = 2.718281828;
    long double ld = 1.41421356237L;

    printf("%-15s %zu bytes\n", "char", sizeof(c));
    printf("%-15s %zu bytes\n", "short", sizeof(s));
    printf("%-15s %zu bytes\n", "int", sizeof(i));
    printf("%-15s %zu bytes\n", "long", sizeof(l));
    printf("%-15s %zu bytes\n", "long long", sizeof(ll));
    printf("%-15s %zu bytes\n", "unsigned int", sizeof(ui));
    printf("%-15s %zu bytes\n", "float", sizeof(f));
    printf("%-15s %zu bytes\n", "double", sizeof(d));
    printf("%-15s %zu bytes\n", "long double", sizeof(ld));

    printf("\nSample arithmetic:\n");
    printf("i + s   = %d\n", i + s);
    printf("i * 2   = %d\n", i * 2);
    printf("l / 7   = %ld\n", l / 7);
    printf("f * d   = %.4f\n", f * d);
    printf("ll - ui = %lld\n", ll - ui);

    return 0;
}
