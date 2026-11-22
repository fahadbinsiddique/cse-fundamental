#include <stdio.h>
#include <string.h>

int main()
{
    int t;
    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        char s[105];

        scanf("%s", s);

        int len = strlen(s);

        if (len > 10)
        {
            printf("%c", s[0]);
            int cal = len - 2;
            printf("%d", cal);
            printf("%c\n", s[len - 1]);
        }
        else
        {
            printf("%s\n", s);
        }
    }
    return 0;
}