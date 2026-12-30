#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t ;
    vector <int> v(t);
    vector <int> v1(t);
    
    
    for (int i = 0; i < t; i++)
    {
        /* code */
        cin >> v[i]; 
    }
    for (int i = 0; i < t; i++)
    {
        /* code */
        cin >> v1[i]; 
    }
    
    vector< int>v2(v1);
    v2.insert(v2.end(),v.begin(),v.end());
    
    for (int i = 0; i < (v.size()+v1.size()); i++)
    {
        /* code */
       cout << v2[i] << " "; 
    }
    

    return 0;
}