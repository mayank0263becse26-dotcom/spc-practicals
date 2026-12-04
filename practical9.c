#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;

    printf("(i)  V = u + at        = %.2f\n", V);
    printf("(ii) S = ut + 1/2 at^2 = %.2f\n\n", S);

    printf("Enter a, b and c (b and c should not be negative): ");
    scanf("%f %f %f", &a, &b, &c);

    T = 2 * a + sqrt(b) + 9 * c;
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n\n", T);

    printf("Enter b and p: ");
    scanf("%f %f", &b, &p);

    H = sqrt(b * b + p * p);
    printf("(iv) H = sqrt(b^2 + p^2) = %.2f\n", H);

    return 0;
}
