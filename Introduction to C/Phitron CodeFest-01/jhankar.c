#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    

    int value=arr[0];
    for (int i = 0,j=i+1; i<n,j <= n-1;j++, i++)
    {
        /* code */
        if (arr[i]<arr[j])
        {
            /* code */
            value=arr[j]; 
        }else
        {
            break;
        }
        
        
    }
    printf("%d",value);
    
    return 0;
}