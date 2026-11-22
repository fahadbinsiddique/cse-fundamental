#include <stdio.h>
int main()
{
    char s[1000001];
    scanf("%s", s);
    int count = 0;
    char a = '0';
    int cal;
    // printf("%d\n",a);

    for (int i = 0; s[i] != '\0'; i++)
    {
        /* code */
        cal = s[i] - a;
        // printf("cal=%d\n",s[i]-a);
        // printf("cal=%d\n",cal);
        count = count + cal;

        // printf("%d\n",s[i]);
    }
    printf("%d", count);

    return 0;
}