#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    char s[2];
    scanf("%s", s);

    int str = 1;
    for (int i = 1; i <= n; i++)
    {

        for (int sp = n - 1; sp >= i; sp--)
        {

            printf(" ");
        }
        for (int x = 1; x <= str; x++)
        {

            printf("%c", s[0]);
        }

        // printf("i%d=%d",i,str);
        str = str + 2;

        printf("\n");
    }

    // printf("------------------\n");

    int str2=(2*n)-1;

    // printf("%d",str2);
    for (int i = 1; i <= n; i++)
    {

        for (int sp = 1;sp<i; sp++)
        {

            printf(" ");
        }

        for (int x = 1; x <= str2; x++)
        {

            printf("%c", s[0]);
        }

        str2 = str2 - 2;
        // space++;

        printf("\n");
    }
    return 0;
}