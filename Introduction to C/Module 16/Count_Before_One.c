#include <stdio.h>
int count_before_one(int arr[], int n)
{

    int count = 0;
    for (int i = 0; i < n; i++)
    {
        /* code */
        if (1 == arr[i])
        {
            break; /* code */
        }
        count++;
    }
    return count;
}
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

    int value = count_before_one(arr, n);

    printf("%d", value);

    return 0;
}