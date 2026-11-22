#include <stdio.h>
#include <string.h>
int main()
{
    char a[15];
    char b[15];
    char c[30];
    char d[15];
    char e[15];
    scanf("%s%s", a, b);

    int aa = strlen(a);
    int bb = strlen(b);
    int sum = aa + bb;

    c[sum] = '\0';
    d[aa] = '\0';
    e[bb] = '\0';

    printf("%d %d\n", aa, bb);

    for (int i = 0, x = 0; i < sum; i++, x++)
    {

        if (i < aa)
        {
            c[i] = a[i];
        }
    }
    for (int i = aa, x = 0; i < sum; i++, x++)
    {
        c[i] = b[x];
    }

    printf("%s\n", c);

    for (int i = 0; i < aa; i++)
    {
        if (i == 0)
        {
            d[i] = b[i];
        }
        else
        {

            d[i] = a[i];
        }
    }

    for (int i = 0; i < bb; i++)
    {
        if (i == 0)
        {
            e[i] = a[i];
        }
        else
        {

            e[i] = b[i];
        }
    }

    printf("%s %s", d, e);

    return 0;
}