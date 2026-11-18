#include<stdio.h>
int main(){
    int r,c;
    scanf("%d %d",&r,&c);
    int arr[r][c];
    for (int i = 0; i < r; i++)
    {
        /* code */
        for (int j = 0; j < c; j++)
        {
            /* code */
            scanf("%d",&arr[i][j]);
        }
        
    }
    int flag=1;
    for (int i = 0; i < r; i++)
    {
        /* code */
        for (int j = 0; j <c; j++)
        {
          
            if ((r-1)!=(i+j))
            {
                if ((arr[i][j])!=0)
                {
                    /* code */
                    flag=0;
                    break;
                }
                
            }
            

        }
        
    }
    
    if (flag==1 && r==c && r!=1 && c!=1)
    {
        /* code */
        printf("Secondary Diagonal");
    }else
    {
        /* code */
        printf("Not Secondary Diagonal");
    }
    
    
    // printf("%d ",count);
    
    return 0;
}