#include <stdio.h>

int main()
{
    float a, b, product;

    printf("Enter two floating numbers: ");
    scanf("%f %f", &a, &b);

    product = a * b;

    printf("Product = %.2f", product);

    return 0;
}
