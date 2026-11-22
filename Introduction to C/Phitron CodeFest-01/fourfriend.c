#include<stdio.h>
int main(){
    int r,k,s,n;
    scanf("%d%d%d%d",&r,&k,&s,&n);

    if (r>k && r>s && r>n) // 90 65 70 90
    {
        /* code */
        printf("Rahim");
    }
    else if (k>r && k>s && k>n)
    {
        /* code */
        printf("Karim");
    }
    else if (s>k && s>r && s>n)
    {
        /* code */
        printf("Sakib");
    }
    else if (n>k && n>s && n>r)
    {
        /* code */
        printf("Nabil");
    }
    else
    {
        /* code */
        printf("Tie");

    }
    
    
    return 0;
}