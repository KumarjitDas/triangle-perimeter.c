#include <stdio.h>

int
main()
{
    float a, b, c;

    printf("Enter triangle side lengths:\n");
    printf("A: ");
    scanf("%f", &a);
    printf("B: ");
    scanf("%f", &b);
    printf("C: ");
    scanf("%f", &c);

    printf("Triangle perimeter: %0.2f\n", a + b + c);

    return 0;
}
