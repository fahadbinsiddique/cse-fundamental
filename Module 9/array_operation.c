#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n + 1];

    for (int i = 0; i < n; i++)

    {
        scanf("%d", &arr[i]);
    }

    int idx, value;
    scanf("%d %d", &idx, &value);

    for (int i = n; i >= idx + 1; i--)
    {
        // else
        // {
        arr[i] = arr[i - 1];
        // if (i == idx)
        // {
        //     printf("dukse");
        //     arr[i] = value;
        //     // break;
        // }
        // }

        // printf("l %d ", arr[i]);
    }
    arr[idx] = value;
    for (int i = 0; i <= n; i++)

    {
        printf(" %dlast %d", i, arr[i]);
    }

    return 0;
}

// 5
// 10 20 30 40 50
// 1 100