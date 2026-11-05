#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        int m1, m2, d;
        scanf("%d%d%d", &m1, &m2, &d);
        int after = (m1 * d) / (m1 + m2);
        int final = d - after;

        printf("%d\n", final);
    }

    return 0;
}