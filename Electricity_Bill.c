#include<stdio.h>
int main(){
    int units,result;
    scanf("%d",&units);
    
    if(units<=100){
        result=units*2;
    }else if(units>100 && units<=200){
        result=units*3;
    }else if(units>200){
        result=units*5;
    }
    printf("Electricity Bill:%d",result);
}