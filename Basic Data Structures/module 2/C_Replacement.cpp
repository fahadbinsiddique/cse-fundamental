#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int>v(n);

    for (int i = 0; i < n; i++)
    {
        /* code */
        cin >> v[i];

        if (v[i]<=-1)
        {
            /* code */
            v[i]=2;
        } else if (v[i]==0)
        {
            /* code */
            v[i]=0;
        }
        else 
        {
            /* code */
            v[i]=1;
        }
        
        
    }

    for (int i = 0; i < n; i++)
    {
        /* code */
        cout << v[i] << " ";
    }
    
    
    
    


    return 0;
}