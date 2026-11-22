#include <stdio.h>
int main()
{
    int N;
    scanf("%d", &N);
    int sum = 0;
    for (int i = 0; i <= N; i = i + 1)
    {
        sum = i + sum;
    };
    printf("%d", sum);
    return 0;
}