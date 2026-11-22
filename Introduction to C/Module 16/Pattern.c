#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);

    int str=1;
    int spc=n-1;
    for (int i = 1; i <=(2*n)-1; i++)
    {
        
            /* code */
            for (int j = 1; j <=spc ; j++)
            {
                printf(" ");
            }

            for (int sr = 1; sr <= str; sr++)
            {
                if (i%2==1)
                {
                    /* code */

                    printf("#");
                }
                else
                {
                    printf("-");
                    
                }
            }
            printf("\n");
            // str=str+2;;

            if (i<n)
            {
                /* code */
                spc--;
                str=str+2;
            }else
            {
                spc++;
                str=str-2;
            }
            
            
        

       
        
        
        
    }
    
    return 0;
}