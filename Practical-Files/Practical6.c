#include <stdio.h>
 
int main()
{
    printf("Size of char           : %d byte(s)\n", (int)sizeof(char));
    printf("Size of short int      : %d byte(s)\n", (int)sizeof(short int));
    printf("Size of int            : %d byte(s)\n", (int)sizeof(int));
    printf("Size of long int       : %d byte(s)\n", (int)sizeof(long int));
    printf("Size of long long      : %d byte(s)\n", (int)sizeof(long long));
    printf("Size of unsigned int   : %d byte(s)\n", (int)sizeof(unsigned int));
    printf("Size of float          : %d byte(s)\n", (int)sizeof(float));
    printf("Size of double         : %d byte(s)\n", (int)sizeof(double));
    printf("Size of long double    : %d byte(s)\n", (int)sizeof(long double));
 
    int a = 17, b = 5;
    unsigned int u = 4000000000U;
    long long big = 123456789012LL;
    double x = 7.5, y = 2.0;
 
    printf("\nunsigned int value     : %u\n", u);
    printf("long long value        : %lld\n", big);
    printf("\n%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d (integer division)\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);
    printf("%.1f / %.1f = %.2f (floating division)\n", x, y, x / y);
    return 0;
}

