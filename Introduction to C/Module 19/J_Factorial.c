#include<stdio.h>
long long int recurs(int n){
    if (n==1)
    {
        return 1;
    }
    long long int call=recurs(n-1);
    long long int calculate=call*n;
    return calculate;
    
}
int main(){
    int n;
    scanf("%d",&n);
    long long int value=recurs(n);

    printf("%lld",value);
    return 0;
}