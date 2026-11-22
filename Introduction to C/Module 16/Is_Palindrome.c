#include <stdio.h>
#include <string.h>
int is_palindrome(char s[])
{
    int l = strlen(s);
    int flag = 1;
    for (int i = 0, j = l - 1; i < j; i++, j--)
    {
        if (s[i] != s[j])
        {
            /* code */
            flag = 0;
            break;
        }
    }
    return flag;
}
int main()
{
    char s[1005];
    scanf("%s", s);

    int value = is_palindrome(s);
    if (value)
    {
        printf("Palindrome");
        /* code */
    }
    else
    {

        printf("Not Palindrome");
    }

    return 0;
}