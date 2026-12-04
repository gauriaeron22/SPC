#include<stdio.h>
int main()
{
    int i,arr[100],n,newel,pos,j;
    scanf("%d",&n);
    printf("\n===============\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\n===============\n");
    scanf("%d %d",&newel,&pos);
    printf("\n===============\n");
    for(j=n;j>=pos;j--)
    {
        arr[j]=arr[j-1];
        
    }
    arr[pos-1]=newel;
    for(i=0;i<=n;i++)
    {
        printf("%d ",arr[i]);
    }
}
