#include <stdio.h>
#include <string.h>
int main()
{
    char c[100005];
    scanf("%s", c);
    int len = strlen(c);

    for (int i = 0; i < len; i++)
    {
        if (c[i] == 44)
        {
            c[i] = 32;
            printf("%c", c[i]);
        }

        else if (c[i] >= 97)
        {
            int n = c[i];
            c[i] = n - 32;
            printf("%c", c[i]);
        }
        else if (c[i] <= 90)
        {
            int n = c[i];
            c[i] = n + 32;
            printf("%c", c[i]);
        }
    }

    return 0;
}