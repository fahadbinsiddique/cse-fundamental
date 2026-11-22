#include <stdio.h>
int main()
{
    char s[1000001];
    fgets(s, 100001, stdin);

    char p;

    for (int i = 0; s[i] != '\\'; i++)
    {

        printf("%c", s[i]);
    }

    return 0;
}