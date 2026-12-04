#include<stdio.h>
int main()
{
    int x,y;
    scanf("%d",&x);
    y=((x%10)*1000)+((x/10)%10*100)+((x/100)%10*10)+(x/1000);
    printf("%d",y);
    return 0;
}