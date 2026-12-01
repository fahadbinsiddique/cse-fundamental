#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    cin >> x; 
    int arr[x];
    
    for (int i = 0; i < x; i++)
    {
        cin >> arr[i];
    }

    for (int i = 0,j=x-1; i < j;j--, i++)
    {
        /* code */

        swap(arr[i],arr[j]);


    }
    


    for (int i = 0; i < x; i++)
    {
        /* code */
        cout  << arr[i] <<" "; 
    }
    
    
    
}