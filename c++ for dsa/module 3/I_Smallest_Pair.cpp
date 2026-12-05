#include <bits/stdc++.h>
using namespace std;
int main()
{

    int t;
    cin >> t;
    
    for (int i = 0; i < t; i++)
    {
        int sml = 1e9;
        /* code */
    
    
    int n;
    cin >> n;
    int arr[n];

    for (int i = 0; i < n; i++)
    {
        /* code */
        cin >> arr[i];
    }


    for (int i = 0; i < n-1; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            int cal = arr[i] + arr[j] + (j - i);

            // cout << i << "=" << arr[i] << " " << j << "=" << arr[j] << " " << cal << endl;
            if (sml > cal)
            {
                
                sml = cal;
            }
        }
    }

    cout << sml << endl;
    
}

    return 0;
}