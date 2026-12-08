
#include<stdio.h>

int main(){
    int Pin,balance,wamount;

    scanf("%d %d %d",&Pin,&balance,&wamount);

    if(Pin==1234){
        if(wamount!=0){
            if(balance>wamount){
                printf("Transaction Successful!\n");
                printf("Remaining Balance: Rs %d\n",balance-wamount);
            }
            else{
                printf("Low Balance");
            }
        }
        else{
            printf("Enter correct amount");
        }
    }
    else{
        printf("Invalid Pin");
    }
}
