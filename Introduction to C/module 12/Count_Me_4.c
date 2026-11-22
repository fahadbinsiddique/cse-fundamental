#include <stdio.h>
#include<string.h>
int main(){
    char s[10005];
    scanf("%s",s);
    int len=strlen(s);
    // printf("len%d\n",len);
    int arr[26]={0};
    for (int i = 0; i <len ; i++)
    {
        arr[s[i]-'a']++;
        
    }

    for (int i = 0; i < 26; i++)
    {
        if (arr[i]>0)
        {
            printf("%c - %d\n",'a'+i,arr[i]);
        }
        
    }
    

    
    return 0;
}