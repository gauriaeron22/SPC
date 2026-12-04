#include<stdio.h>
int main()
{
    int i,arr[100],sum=0,n,max=0,min;
    scanf("%d",&n);
    printf("\n===============\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        sum+=arr[i];
        if(max<arr[i])
        {
            max=arr[i];
        }
        min=arr[0];
        if(arr[i]<min){
            min=arr[i];
        }
    }
    printf("\n===============\n");
    for(i=0;i<n;i++)
    {
        printf("%d\n",arr[i]);
    }
    printf("\n===============\n");
    printf("%d",sum);
    printf("\n===============\n");
    printf("%d",max);
    printf("\n===============\n");
    printf("%d",min);
}

