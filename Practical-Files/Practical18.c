//(a) First 10 Fibonacci numbers
#include <stdio.h>
 
int main()
{
    int a = 0, b = 1, next, i;
 
    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}

//(b) Sum of even numbers till N
#include <stdio.h>
 
int main()
{
    int n, i, sum = 0;
 
    printf("Enter N: ");
    scanf("%d", &n);
 
    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
            sum += i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);
    return 0;
}

//(c) break, continue and goto
#include <stdio.h>
 
int main()
{
    int i;
 
    printf("Using continue and break (odd numbers, stop after 7):\n");
    for (i = 1; i <= 10; i++)
    {
        if (i % 2 == 0)
            continue;           /* skip even numbers */
        if (i > 7)
            break;              /* leave the loop when i > 7 */
        printf("%d ", i);
    }
 
    printf("\n\nUsing goto (stop when i*i > 50):\n");
    for (i = 1; i <= 20; i++)
    {
        if (i * i > 50)
            goto found;         /* jump to label */
        printf("%d ", i);
    }
found:
    printf("\nLoop ended at i = %d using goto\n", i);
    return 0;
}

