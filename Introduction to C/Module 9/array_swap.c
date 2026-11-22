#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];

    for (int i = 0; i < n; i++)

    {
        /* code */
        scanf("%d", &arr[i]);
    }

    int i=0,j=n-1;
    // scanf("%d %d",&i,&j);

    while (i<j)
    {
        /* code */
        int tmp=arr[i];
        arr[i]=arr[j];
        arr[j]=tmp;

        i++;
        j--;
    }
    




     for (int i = 0; i < n; i++)

    {
        /* code */
        printf("%d ", arr[i]);
    }
    

    return 0;
}