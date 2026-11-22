
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    int copy[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

        copy[i] = arr[i];
    }

    for (int i = 0; i < n / 2; i++)
    {
        int temp = arr[i];
        arr[i] = arr[n - 1 - i];

        arr[n - 1 - i] = temp;
    }

    int count = 0;
    for (int i = 0; i < n; i++)

    {
        if (copy[i] == arr[i])
        {
            count++;
        }
    }
    if (count == n)
    {

        printf("YES");
    }
    else
    {

        printf("NO");
    }

    return 0;
}