//generate even numbers multiplication tables

#include <stdio.h>
int main()
{
    int i,j, n;

    for(i = 2; i <= 10; i += 2)
    {
        printf("\nEnter the number %d\n", i);

        for(j = 1; j <= 10; j++)
        {
            printf("%d x %d = %d\n", i, j, i*j);
        }
    }

    return 0;
}