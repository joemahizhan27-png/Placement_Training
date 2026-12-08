
#include<stdio.h>

int main(){
    int pamount,famount,damount;
    float discount;
    char membership;

    scanf("%d %c",&pamount,&membership);

    if(pamount>=5000){
        if(membership=='P'){
        discount=0.20;
    }else{
        discount=0.10;
    }
}else{
        if(membership=='P'){
            discount=0.05;
        }else{
            discount=0.00;
        }
}
    damount=pamount*discount;
    famount=pamount-damount; 

    printf("Discount:Rs%d\n",damount);
    printf("Final Amount:Rs%d\n",famount);
}
   