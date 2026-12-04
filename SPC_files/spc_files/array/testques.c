/*#include<stdio.h>
int main()
{
    int i,j,r,c,first[i][j],second[i][j],flag=0;
    scanf("%d %d",&r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&first[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&second[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(first[i][j]!=second[i][j]){
                flag=1;
                break;
            }
        }
    }
    if(flag==1){
        printf("Matrices are Not Identical");
    }
    else{
        printf("Matrices are Identical");
    }
    return 0;
}//Two matrices are identical*/

/*#include<stdio.h>
int main(){
    int first[10][10],second[10][10],r,c,i,j,count;
    scanf("%d %d",&r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&first[i][j]);
            if(first[i][j]==0){
                count++;
            }
        }
    }
    printf("Zero Elements = %d\n",count);
    printf("Total Elements = %d\n",r*c);
    if(count >(r*c)/2){
        printf("Sparse Matrix");
    }
    else{
        printf("Not a Sparse Matrix");
    }
    return 0;
}//matrix is sparse 2d*/

#include<stdio.h>
int main()
{
    int first[10][10],n,i,j,psum=0,ssum=0,tsum;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&first[i][j]);
        }
        for(i=0;i<n;i++){
            psum+=psum+first[i][j];
            ssum+=first[i][j];
        }
        tsum=psum+ssum;
        if(n%2!=0){
            tsum=tsum-first[n/2][n/2];
        }
        printf("Primary Diagonal Sum = %d\n",psum);
        printf("secondary Diagonal Sum = %d\n",ssum);
         printf("Total Diagonal Sum = %d\n",tsum);
    }
}//sum of diagonal elements



