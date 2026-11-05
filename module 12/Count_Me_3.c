#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    scanf("%d", &n);
    char s[10005];

    // scanf("%s",s);

    for (int i = 0; i < n; i++)
    {
        scanf("%s", s);
        int len = strlen(s);
        // printf("%d\n",len);
        int cap = 0;
        int sml = 0;
        int dgt = 0;
        for (int i = 0; i < len; i++)
        {
            /* code */
            if (s[i] >= 'A' && s[i] <= 'Z')
            {
                cap++;
            }
            else if (s[i] >= 'a' && s[i] <= 'z')
            {
                sml++;
            }
            else if (s[i] >= '0' && s[i] <= '9')
            {
                dgt++;
            }
        }
        printf("%d %d %d\n", cap, sml, dgt);
    }

    return 0;
}