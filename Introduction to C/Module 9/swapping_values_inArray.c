#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n+1];
    for (int i = 0; i < n; i++)

    {
        scanf("%d", &arr[i]);
    }
    int swpI, swpII;
    scanf("%d %d", &swpI, &swpII);


    for (int i = n; i >= 0; i--)
    {
        /* code */
        if (i==n)
        {
            /* code */
        arr[i] = arr[swpI];

        printf("%d =%d\n",i,arr[i]);

        }
        else if (i==swpI)
        {
            /* code */
            arr[swpI] = arr[swpII];
        printf("%d =%d\n",i,arr[i]);

        }
        else if (i==swpII)
        {
            /* code */
            arr[swpII] = arr[n];
        printf("%d =%d\n",i,arr[i]);

        }
        
        


        
    }
    

    for (int i = 0; i < n; i++)
    {
        /* code */
        printf("%d ", arr[i]);
    }

    return 0;
}