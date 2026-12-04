#include<stdio.h>
int main()
{
    int n,sensor,count=0,sum=0,max=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&sensor);
        if(sensor<=0){
            continue;
        }
        count++;
        sum+=sensor;
        if(sensor>=max){
            max=sensor;
        }
    }
    if(count==0){
        printf("NONE");
    }
    else{
    printf("%d %d %d",count,sum,max);
    }
    return 0;
}