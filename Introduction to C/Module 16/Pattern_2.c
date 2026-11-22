#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int spc = n - 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = i; j <= spc; j++)

        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            /* code */
            int arr[i];
            arr[j - 1] = j;

            if (j == i)
            {
                /* code */
                for (int x = i; x > 0; x--)
                {
                    /* code */
                    printf("%d", arr[x - 1]);
                }
            }
        }
        printf("\n");
    }

    return 0;
}