#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);


    int val=1;
    int spc=n-1;
    for (int i = 0; i < n; i++)
    {
        
        for (int i = 1; i <= spc; i++)
        {
            printf(" ");
        }
        

        for (int j = 1; j <= val; j++)
        {
            
            printf("%d ",j);
        }

        printf("\n");;
        val++;
        spc--;
        

    }
    
    return 0;
}