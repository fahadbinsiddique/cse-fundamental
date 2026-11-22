#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int initial = 0;
    int last = n - 1;
    int tmp;

    for (initial, last; initial < last; initial++, last--)
    {

        tmp = arr[initial];
        arr[initial] = arr[last];
        arr[last] = tmp;
    }

    for (int i = 0; i < n; i++)
    {
        /* code */
        printf("%d ", arr[i]);
    }

    return 0;
}