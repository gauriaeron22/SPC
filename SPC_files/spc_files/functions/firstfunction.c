#include<stdio.h>
//in a function either return or print. dont use both
int printnumber(int y,int x){
    printf("%d\n",y);
    printf("%d\n",x+y);
    //return x+y;
}
int main()
{
    int a=7,b=9;
    printf("%d\n",printnumber(a,b));
}