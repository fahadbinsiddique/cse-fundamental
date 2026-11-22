#include <stdio.h>
#include <string.h>
int recurs(char str[], int i)
{
    // base case- condition
    int count;
    if (str[i] != '\0')
    {
        /* code */
        count = recurs(str, i + 1);
    }

    if (str[i] == '\0')
    {

        return 0;
    }
    else if (str[i] == 'a' || str[i] == 'A')
    {
        return count + 1;
    }
    else if (str[i] == 'e' || str[i] == 'E')
    {
        return count + 1;
    }
    else if (str[i] == 'i' || str[i] == 'I')
    {

        return count + 1;
    }
    else if (str[i] == 'o' || str[i] == 'O')
    {
        return count + 1;
    }
    else if (str[i] == 'u' || str[i] == 'U')
    {
        return count + 1;
    }

    return count + 0;
}
int main()
{
    char str[205];
    fgets(str, 205, stdin);
    // int sz= strlen(str);

    // printf(".%d",sz);
    int count = recurs(str, 0);
    printf("%d", count);

    return 0;
}