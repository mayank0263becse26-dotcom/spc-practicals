#include <stdio.h>

struct Complex
{
    float real;
    float imag;
};

struct Complex addComplex(struct Complex x, struct Complex y)
{
    struct Complex result;
    result.real = x.real + y.real;
    result.imag = x.imag + y.imag;
    return result;
}

int main()
{
    struct Complex n1, n2, total;

    printf("Enter real and imaginary part of first number: ");
    scanf("%f %f", &n1.real, &n1.imag);

    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &n2.real, &n2.imag);

    total = addComplex(n1, n2);

    if (total.imag >= 0)
        printf("Sum = %.2f + %.2fi\n", total.real, total.imag);
    else
        printf("Sum = %.2f - %.2fi\n", total.real, -total.imag);

    return 0;
}
