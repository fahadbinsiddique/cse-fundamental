#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        /* code */
        cin >> arr[i];
    }
    int flag= 1;
    for (int i = 0, j=n-1; i < j; i++,j--)
    {
        /* code */
        if (arr[i]!=arr[j])
        {
            /* code */
            flag=0;
            
            break;
        }
        
    }
    
    if (flag)
    {
        /* code */
        cout << "YES";
    }else
    {
        /* code */
        cout << "NO";
    }
    
    
    
return 0;
}