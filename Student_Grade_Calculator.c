#include<stdio.h>
int main(){
    int m1,m2,m3,m4,m5,average,total;
    char Grade;
    scanf("%d %d %d %d %d",&m1,&m2,&m3,&m4,&m5);
    average=(m1+m2+m3+m4+m5)/5;
    total=m1+m2+m3+m4+m5;

    if(average>=90){
        Grade='A';
    }else if(average<90 && average>=75){
        Grade='B';
    }else if(average<75 && average>=60){
        Grade='C';
    }else if(average<60 && average>=50){
        Grade='D';
    }else{
        Grade='F';
    }
    printf("total marks:%d\n",total);
    printf("Average:%d\n",average);
    printf("Grade:%c\n",Grade);
}