#include<stdio.h>
int main(){
    int r,c;
    scanf("%d %d",&r,&c);
    int arr[r][c];
    int specific_row;
    scanf("%d",&specific_row);
    for (int i = 0; i < r; i++)
    {
        /* code */
        for (int j = 0; j < c; j++)
        {
            /* code */
            scanf("%d",&arr[i][j]);
            
        }
        
    }

    for (int i = 0; i < r; i++)
    {
       printf("%d\n",arr[i][specific_row]);
        
    }
    
    return 0;
}