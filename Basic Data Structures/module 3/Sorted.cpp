#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    for (int i = 0; i < t; i++)
    {
        /* code */
        int n;
        cin >> n;

        vector<int> v(n);
        for (int i = 0; i < n; i++)
        {
            /* code */
            cin >> v[i];
        }
        int flag = 0;


        for (int i = 0; i < n - 1; i++)
        {
            /* code */
            if (v[i] <= v[i + 1])
            {
                /* code */
                flag++;
            }
        }

        if (flag == n - 1)
        {
            /* code */
            cout << "YES";
        }
        else
        {
            cout << "NO";
            /* code */
        }

        cout << endl;
    }

    return 0;
}