/*#include <stdio.h>
  int main(){
    int twoD[10][10],r,c,i,j,trans[10][10];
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
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        trans[j][i]=twoD[i][j];
      }
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        printf("%d ",trans[i][j]);
          }
          printf("\n");
    }
  }*/
// with another array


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
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=i+1;j<c;j++){
        temp=twoD[i][j];
        twoD[i][j]=twoD[j][i];
        twoD[j][i]=temp;
        
      }
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        printf("%d ",twoD[i][j]);
          }
          printf("\n");
    }
  }
  //without another array
 