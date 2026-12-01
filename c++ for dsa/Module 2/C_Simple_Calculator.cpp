#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int x;
    long long int y;
    cin >> x >> y ;
    
    long long int sum = x+y;
    long long int multi= x*y;
    long long int subtr=x-y;

    cout << x << " + " << y << " = " << sum << endl; 
    cout << x << " * " << y << " = " << multi << endl; 
    cout << x << " - " << y << " = " << subtr << endl; 
    // cout << "x * y = " << multi << endl; 
    // cout << "x - y = " << subtr << endl; 
}