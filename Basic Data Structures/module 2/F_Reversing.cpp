#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    vector<int>v;
    int x;
    while (cin >> x)
    {
        v.push_back(x);
    }
    reverse(v.begin(),v.end());
    for (int i = 0; i < t; i++)
    {
        /* code */
        cout << v[i] << " ";
    }
    
    
    
    
    
    return 0;
}