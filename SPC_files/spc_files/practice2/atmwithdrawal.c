#include<stdio.h>
int main()
{
    float balance;
    int amount;
    printf("Enter bank balance:");
    scanf("%f",&balance);
    printf("Enter amount to withdraw:");
    scanf("%d",&amount);
    printf("%s",(amount>0 && amount%100 == 0 && amount <= balance && balance - amount >= 500 && amount <= 20000 )?"Approved":"Rejected");
    return 0;

}