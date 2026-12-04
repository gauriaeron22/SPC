#include<stdio.h>
int main()
{
    int largevariable[10];
    int a=10;
    int b=20;
    int c=30;
    int d=40;

    largevariable[0]=a;
    largevariable[1]=b;
    largevariable[2]=c;
    largevariable[3]=d;

    printf("%d",largevariable[2]);
}
//an array is a collection of items of the same datatype