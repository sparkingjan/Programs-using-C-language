#include <stdio.h>

int main()
{
    int n, i = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Factors are:\n");

    while(i <= n)
    {
        if(n % i == 0)
            printf("%d ", i);
        i++;
    }

    return 0;
}
