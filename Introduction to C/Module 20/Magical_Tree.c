#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);

    int ln=(n+1)/2+5;
    int spc = ln-1;
    int str=1;

    for (int i = 1; i <=ln; i++)
    {
        /* code */
        for (int j = 1; j <= spc; j++)
        {
            /* code */
            printf(" ");
        }
        
        for (int j = 1; j <= str; j++)
        {
            /* code */
            printf("*");
        }
        printf("\n");
        spc--;
        str+=2;
        

    }

    for (int i = 1; i <=5; i++)
    {
        /* code */
        for (int j = 1; j <=5; j++)
        {
            /* code */
            printf(" ");
        }
        for (int j = 1; j <=n; j++)
        {
            /* code */
            printf("*");
        }
        
        printf("\n");
        
    }
    
    
    return 0;
}