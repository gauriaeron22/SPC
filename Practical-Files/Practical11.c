#include <stdio.h>
 
int main()
{
    int n, i = 1, sum = 0;
 
    printf("Enter the value of n: ");
    scanf("%d", &n);
 
    while (i <= n)          /* loop runs while i <= n */
    {
        sum = sum + i;
        i++;
    }
 
    printf("Sum of first %d natural numbers = %d\n", n, sum);
    printf("Check using formula n(n+1)/2    = %d\n", n * (n + 1) / 2);
    return 0;
}

