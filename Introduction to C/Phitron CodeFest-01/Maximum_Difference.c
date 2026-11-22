#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    
    for (int i = 0; i < n; i++)
    {
        /* code */
        scanf("%d",&arr[i]);
    }

    int lowi=arr[1]-arr[0];
    int highj;
    for (int i = 0; i < n; i++)
    {
        
        for (int j = i+1; j <= n-1; j++)
        {
            /* code */
            if (arr[j]-arr[i]>=lowi)
            {
                /* code */
                lowi=arr[j]-arr[i];
                highj=arr[j]-arr[i];
            }
            
        }
        
        
    }
    printf("%d",highj);
    
    
    return 0;
}