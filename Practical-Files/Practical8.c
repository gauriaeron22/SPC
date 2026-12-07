#include <stdio.h>
 
int main()
{
    int a, b, c, max;
 
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
 
    /* nested ternary operator */
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);
 
    /* ---------- Type casting ---------- */
    int x = 7, y = 2;
    float f = 9.99;
    int ascii = 65;
    char ch = 'z';
 
    printf("\nWithout casting : %d / %d = %d\n", x, y, x / y);
    printf("int to float    : (float)%d / %d = %.2f\n", x, y, (float)x / y);
    printf("float to int    : (int)%.2f = %d\n", f, (int)f);
    printf("int to char     : (char)%d = %c\n", ascii, (char)ascii);
    printf("char to int     : (int)'%c' = %d\n", ch, (int)ch);
    printf("char to float   : (float)'%c' = %.1f\n", ch, (float)ch);
    return 0;
}

