#include<stdio.h>
int main()
{
    int i,n,psngroff,psngron,finaloccupency=0,peakoccupency=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        scanf("%d %d",&psngroff,&psngron);
        finaloccupency=finaloccupency-psngroff;
        finaloccupency=finaloccupency+psngron;
        if(finaloccupency>=peakoccupency){
            peakoccupency=finaloccupency;
        }
    }
    printf("%d %d",peakoccupency,finaloccupency);
}