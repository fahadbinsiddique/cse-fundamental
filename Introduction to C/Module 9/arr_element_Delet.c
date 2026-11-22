#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for (int i = 0; i < n; i++)

    {
        scanf("%d", &arr[i]);
    }
    
    int dlt;
    scanf("%d",&dlt);

    for (int i = 1; i <= n; i++)
    {
        if (i==dlt)
        {
            for (int i = dlt; i <= n; i++)
            {
                /* code */
                arr[i-1]=arr[i];
            }
            
        }
        
    }

    for (int i = 0; i < n-1; i++)
    {
        /* code */
        printf("%d ",arr[i]);
    }
    
    

    return 0;
}