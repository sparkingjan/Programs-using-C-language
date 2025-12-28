#include <stdio.h>

int main()
{
    int a, b, c, d;

    printf("Enter first complex number (a b): ");
    scanf("%d %d", &a, &b);

    printf("Enter second complex number (c d): ");
    scanf("%d %d", &c, &d);

    printf("Sum = %d + %di", a + c, b + d);

    return 0;
}
