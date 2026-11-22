#include<stdio.h>
int main(){
    int n,m,k;
    scanf("%d %d %d",&n,&m,&k);
    int total_mark=0;
    int x;
    for (int i = 1; i <= n-1; i++)
    {   
        int temp;
        scanf("%d",&temp);
        total_mark=total_mark+temp;
    }
    // printf("%d",total_mark);
    x=n*k-total_mark;
    if (x<=m)
    {
        /* code */
        printf("%d",x);
    }else
    {
        printf("-1");
        
    }
    
    

    
    return 0;
}