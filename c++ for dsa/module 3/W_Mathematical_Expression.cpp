#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c,t;
    char s,q;

    cin >> a >> s >> b >> q >> c ;

    if (s=='+')
    {
        /* code */
        t=a+b;
        if (t==c)
        {
            /* code */
            cout << "Yes";
        }else
        {
            cout << t;
        }
        
        
    }
    else if (s=='-')
    {
        /* code */
        t=a-b;
        if (t==c)
        {
            /* code */
            cout << "Yes";
        }else
        {
            cout << t;
        }
    }
    else if (s=='*')
    {
        /* code */
        t=a*b;
        if (t==c)
        {
            /* code */
            cout << "Yes";
        }else
        {
            cout << t;
        }
    }
    
    
    
    
return 0;
}