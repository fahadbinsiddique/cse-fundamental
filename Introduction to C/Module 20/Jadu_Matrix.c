#include <stdio.h>
int main()
{
    int r, c;
    scanf("%d %d", &r, &c);

    int arr[r][c];

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            
            scanf("%d", &arr[i][j]);
        }
    }

    int flag = 1;
    int zero = 1;
    

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            
            if (i == j)
            {
                if (arr[i][j] != 1)
                {
                    flag = 0;
                }
            }

            else if ((i + j) == (r - 1))
            {
                if (arr[i][j] != 1)
                {
                    flag = 0;
                }
            }

            else
            {
                if (arr[i][j] != 0)
                {
                    zero = 0;
                    // break;
                }
            }
        }
        
    }
    
    if (r==c)
    {
        /* code */
        if (flag==1 && zero==1)
        {
            printf("YES");
        }else
        {
            printf("NO");
        }
    }
    else
    {
        printf("NO");
        /* code */
    }
    
    
    
   
    

    return 0;
}