//(a)
#include <stdio.h>
 
int main()
{
    int i, j, n = 6;
 
    for (i = 1; i <= n; i++)        /* rows */
    {
        for (j = 1; j <= i; j++)    /* stars in each row */
            printf("* ");
        printf("\n");
    }
    return 0;
}

//(b)
#include <stdio.h>
 
int main()
{
    int i, j, n = 6;
 
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n - i; j++)    /* leading spaces */
            printf("  ");
        for (j = 1; j <= i; j++)        /* stars */
            printf("* ");
        printf("\n");
    }
    return 0;
}

