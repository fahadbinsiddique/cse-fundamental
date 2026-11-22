#include<stdio.h>
int main (){
    int middle_digit;
    scanf("%d",&middle_digit);
    int div= middle_digit/100;
    int mod=div%10;
    if(mod%2==0){
        printf("This is an even Number %d",mod);
    }else{
        printf("Odd Number %d",mod);
    }
    return 0;
}