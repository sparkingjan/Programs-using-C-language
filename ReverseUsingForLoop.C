#include <stdio.h>

int main()
{
    int n, rev = 0, r;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(; n != 0; n = n / 10)
    {
        r = n % 10;
        rev = rev * 10 + r;
    }

    printf("Reverse number = %d", rev);

    return 0;
}
