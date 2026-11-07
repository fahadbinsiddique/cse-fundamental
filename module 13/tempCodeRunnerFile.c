#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);

    char s[2];
    scanf("%s",s);
    


    for(int i =0;i<n;i++){
        
        for(int x=0;x<=i;x++){
            printf("%c",s[0]);
           
        }
        printf("\n");
    }
    return 0;
}