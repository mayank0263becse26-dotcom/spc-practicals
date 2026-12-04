#include <stdio.h>

#define PI 3.14159
#define MAX_STUDENTS 60
#define COLLEGE "My College"
#define SQUARE(x) ((x) * (x))
#define AREA_CIRCLE(r) (PI * (r) * (r))

int main()
{
    int side = 7;
    float radius = 3.5;

    printf("College name    : %s\n", COLLEGE);
    printf("Max students    : %d\n", MAX_STUDENTS);
    printf("Value of PI     : %.5f\n", PI);
    printf("Square of %d    : %d\n", side, SQUARE(side));
    printf("Area of circle  : %.2f (radius %.1f)\n", AREA_CIRCLE(radius), radius);

    return 0;
}
