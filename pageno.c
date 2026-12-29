//pageno

#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter number of turns: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(i == 1)
            printf("Turn %d: Page 1\n", i);
        else
            printf("Turn %d: Pages %d and %d\n",
                   i, 2*i-2, 2*i-1);
    }

    return 0;
}