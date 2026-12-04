#include<stdio.h>
int main()
{
    long accnum;
    float amt;
    printf("Enter account number:");
    scanf("%ld",&accnum);
    printf("Enter withdrwawal amount:");
    scanf("%f",&amt);
    printf("\nTRANSACTION DETAILS:");
    printf("\nAccount number:%ld",accnum);
    printf("\nWithdrwal amount:%f",amt);
    printf("\nStatus:Successful");
    return 0;


}