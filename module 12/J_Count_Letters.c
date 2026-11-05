#include <stdio.h>
#include <string.h>
char s[10000005];
int main()
{
    scanf("%s", s);
    int len = strlen(s);
    int arr[26] = {0};
    for (int i = 0; i < len; i++)
    {

        if (s[i] != '\0')
        {

            arr[s[i] - 'a']++;
        }
    }

    for (int i = 0; i < 26; i++)
    {
        if(arr[i]>0)
        {printf("%c : %d\n", i + 'a', arr[i]);}
    }

    return 0;
}