#include <stdio.h>
#include <string.h>
int main()
{
    char c[1005];
    scanf("%s", c);
    int len = strlen(c);

    int flag = 1;
    for (int i = 0, z = len - 1; i < z; i++, z--)
    {
        /* code */
        if (c[i] != c[z])
        {
            /* code */
            flag = 0;
        }
    }

    if (flag)
    {
        /* code */
        printf("YES");
    }
    else
    {
        printf("NO");
    }

    return 0;
}