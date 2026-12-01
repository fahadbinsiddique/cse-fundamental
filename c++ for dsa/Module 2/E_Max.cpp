#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    cin>> x;
    // int arr[x];

    long long mx= LLONG_MIN;
    for (int i = 0; i < x; i++)

    {
        long long arr;
        cin>>arr;
        mx=max(mx,arr);
    }

    

    cout<< mx << "\n";


    
}