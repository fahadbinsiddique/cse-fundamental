#include <stdio.h>
void recus(int n)
{
    if (n == 0)
    {
        return;
    }

    int last = n % 10;
    recus(n / 10);
    printf("%d ", last);
}

int main()
{
    int t;
    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        int n;
        scanf("%d", &n);
        if (n==0)
        {
            /* code */
            printf("0");
        }
        
        recus(n);
        printf("\n");
        /* code */
    }

    return 0;
}