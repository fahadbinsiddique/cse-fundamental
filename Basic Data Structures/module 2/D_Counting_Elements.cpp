#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector <int> v(n);

    for (int i = 0; i < n; i++)
    {
        /* code */
        cin >> v[i];
    }
    sort(v.begin(),v.end());

    int flag=0;
    for (int i = 0; i < n; i++)
    {
        int l=0;
        int r=n-1;
        int val=v[i]+1;

        while (l<=r)
        {
            /* code */
            int mid=(l+r)/2; 

            if (v[mid]>val)
            {
                /* code */
                r=mid-1;
            }

            else if (v[mid]<val)
            {
                /* code */
                l=mid+1;
            }
            else if (v[mid]==val)
            {
                /* code */
                flag++;
                break;
            }
        }
        
        /* code */
    }

    cout << flag;

    

    
    
    
    return 0;
}