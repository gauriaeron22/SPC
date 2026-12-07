#include <stdio.h>
 
int globalVar = 100;                /* global variable (extern storage) */
 
void counter()
{
    auto int a = 0;                 /* auto: re-created at every call */
    static int s = 0;               /* static: initialised only once */
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}
 
int main()
{
    register int i;                 /* register variable used as loop counter */
    extern int globalVar;           /* declaration of the global variable */
 
    printf("Global (extern) variable = %d\n\n", globalVar);
 
    printf("Calling counter() 4 times:\n");
    for (i = 1; i <= 4; i++)
        counter();
 
    globalVar = globalVar + 50;
    printf("\nAfter modification, globalVar = %d\n", globalVar);
    return 0;
}

