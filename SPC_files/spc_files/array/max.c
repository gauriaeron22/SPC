#include <stdio.h>
  int main(){
    int twoD[10][10],r,c,i,j,trans[10][10],temp;
    scanf("%d %d",&r,&c);
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        scanf("%d",&twoD[i][j]);
      }
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        printf("%d ",twoD[i][j]);
          }
          printf("\n");
    };
    int max=0;
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=i+1;j<c;j++){
        if(twoD[i][j]>max)
        {
            max=twoD[i][j];
        }
      }
    }
    printf("%d",max);
  }
 