/*#include<stdio.h>
int main()
{
    int n,i,j,temp;
    scanf("%d",&n);
    char myarray[n];
    printf("\n=====================\n");
    for(i=0;i<n;i++){
        scanf(" %c",&myarray[i]);
    }
    printf("\n=====================\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++){
            if (myarray[i]<myarray[j]){
                temp = myarray[i];
                myarray[i]=myarray[j];
                myarray[j]=temp;
            }
        }
    }
    printf("\n=====================\n");
    for(i=0;i<n;i++){
        printf("%c ",myarray[i]);
    }


}*/
#include<stdio.h>
int main()
{
    int n,i,j,temp,count=0;
    scanf("%d",&n);
    char myarray[n];
    printf("\n=====================\n");
    for(i=0;i<n;i++){
        scanf(" %c",&myarray[i]);
        if(myarray[i]=='a'||myarray[i]=='e'||myarray[i]=='i'||myarray[i]=='o'||myarray[i]=='u'){
            count++;
        }
    }
    printf("\n=====================\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++){
            if (myarray[i]>myarray[j]){
                temp = myarray[i];
                myarray[i]=myarray[j];
                myarray[j]=temp;
                
            }
        }
    }
    printf("\n=====================\n");
    for(i=0;i<n;i++){
        printf("%c ",myarray[i]);
    }
    printf("\nHighest:%c",myarray[0]);
    printf("\nLowest:%c",myarray[n-1]);
    printf("\nVowels:%d",count);


}