#include<stdio.h>
int main()
{
    int a=10;
    printf("%d\n",a);
    a=56;
    printf("%d\n",a);
    int b=34;
    printf("%d\n",b);
    int *ptr  = &b;
    printf("%d\n",ptr);
    printf("%d\n",*ptr);
    b=134;
    printf("%d",*ptr);
    return 0;
}
//a pointer is a variable which can hold the address of any other variable