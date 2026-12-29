//multiplication table

#include <stdio.h>
int main()
{
    int i,n;

    for(i = 2; i <= 10; i += 2)
    {
        printf("/nmultiplication table%d/n", i);

        for(n = 1; n <= 10; n++)
        {
            printf("%d x %d = %d ", i, n, i*n);
        }
    }

    return 0;
}