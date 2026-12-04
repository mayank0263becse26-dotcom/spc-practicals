#include <stdio.h>

int main()
{
    int a = 12, b = 5;
    int x;

    printf("a = %d, b = %d\n\n", a, b);

    printf("Arithmetic Operators\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n\n", a % b);

    printf("Relational Operators\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n\n", a <= b);

    printf("Logical Operators\n");
    printf("(a > 5 && b > 5) : %d\n", (a > 5 && b > 5));
    printf("(a > 5 || b > 5) : %d\n", (a > 5 || b > 5));
    printf("!(a > b)         : %d\n\n", !(a > b));

    printf("Assignment Operators\n");
    x = a;
    printf("x = a   -> %d\n", x);
    x += b;
    printf("x += b  -> %d\n", x);
    x -= 3;
    printf("x -= 3  -> %d\n", x);
    x *= 2;
    printf("x *= 2  -> %d\n", x);
    x /= 4;
    printf("x /= 4  -> %d\n", x);
    x %= 3;
    printf("x %%= 3  -> %d\n\n", x);

    printf("Increment / Decrement\n");
    x = 10;
    printf("x++ gives %d\n", x++);
    printf("x is now %d\n", x);
    printf("++x gives %d\n", ++x);
    printf("x-- gives %d\n", x--);
    printf("--x gives %d\n\n", --x);

    printf("Bitwise Operators\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 2 = %d\n", a << 2);
    printf("a >> 2 = %d\n", a >> 2);

    return 0;
}
