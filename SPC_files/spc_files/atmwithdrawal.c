#include<stdio.h>
int main()
{
    int pin;
    float bal,amt;
    scanf("%d %f %f",&pin,&bal,&amt);
    if(pin!=1234){
        printf("Invalid PIN");
    }
    else if((int)amt%500!=0){
        printf("Invalid Amount");
    }
    else if(amt>20000){
        printf("Daily Limit Exceeded");
    }
    else if(amt>bal){
        printf("Insufficient Balance");
    }
    else{
        printf("Withdrawal Successful");
    }
}