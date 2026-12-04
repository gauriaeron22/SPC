#include<stdio.h>
int main()
{
    //int n;
    // printf("Enter number of rows:");
    // scanf("%d",&n);
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=i;j++){
    //         printf("%d ",i);
    //     }
    //     printf("\n");
    // }
    
    // int n=5;
    // int x=1;
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=i;j++){
    //         printf("%d ",x);
    //         x++;
    //     }
    //     printf("\n");

    // int i,j,k;
    // for(i=1;i<=5;i++){
    //     for(j=1;j<=5-i;j++){
    //         printf(" ");
    //     }
    //     for(k=1;k<=i;k++){
    //         printf("* ");
    //     }
    //     printf("\n");
       
    // }
    int i,j,k;
    for(i=1;i<=5;i++){
        for(j=5;j>=5-i;j--){
            printf(" ");
        }
        for(k=5;k>=i;k--){
            printf("* ");
        }
        
        
        printf("\n");
       
    }

}