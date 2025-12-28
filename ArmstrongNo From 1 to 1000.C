#include <stdio.h>

int main()
{
    int i, n, r, sum;

    printf("Armstrong numbers between 1 to 1000 are:\n");

    for(i = 1; i <= 1000; i++)
    {
        n = i;
        sum = 0;

        while(n != 0)
        {
            r = n % 10;
            sum = sum + (r * r * r);
            n = n / 10;
        }

        if(sum == i)
            printf("%d ", i);
    }

    return 0;
}
