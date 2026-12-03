#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int *a= new int[n];

   

    for (int i = 0; i < n; i++)
    {
        /* code */
        cin >> a[i];
    }

    int m;
    cin >> m;
    int *b = new int[m];

    for (int i = 0; i < m; i++)
    {
        /* code */
        if (i<n)
        {
            /* code */
            b[i]=a[i];
        }
        

        if (i>=n)
        
        {
            /* code */
            cin >> b[i];
        }
        
    }

    delete []a;

    for (int i = 0; i < m; i++)
    {
        /* code */
        cout << b[i] << " ";
    }
    
    
}

