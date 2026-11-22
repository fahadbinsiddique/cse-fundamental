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

    int value;
    scanf("%d", &value);

    // printf("%d",value);

    int flag = 0;
    int jj;
    int ii;

    for (int i = 0; i < n - 1; i++)
    {

        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] + arr[j] == value)
            {
                flag = 1;
                jj = j;
                ii = i;
            }
        }
    }

    if (flag)
    {
        /* code */
        printf("YES\ni=%d j=%d\n", ii, jj);
    }
    else
    {
        printf("NO");
    }

    return 0;
}