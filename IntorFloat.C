#include <stdio.h>

int main()
{
    float n;

    printf("Enter a number: ");
    scanf("%f", &n);

    if(n == (int)n)
        printf("Number is Integer");
    else
        printf("Number is Float");

    return 0;
}
