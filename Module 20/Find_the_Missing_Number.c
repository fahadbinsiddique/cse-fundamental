#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);

    for (int i = 0; i < n; i++)
    {
        /* code */
        long long int m;
        int a,b,c;
        scanf("%lld %d %d %d",&m,&a,&b,&c);
        long long int d=m/(a*b*c);
        if ((m%(a*b*c))==0)
        {
            /* code */
            printf("%lld\n",d);
        }else
        {
            printf("-1\n");
            
        }
    }
    

    

    
    return 0;
}