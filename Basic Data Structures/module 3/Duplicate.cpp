#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    vector<int> v(t);

    for (int i = 0; i < t; i++)
    {
        /* code */
        cin >> v[i];
    }
    sort(v.begin(), v.end());

    for (int i = 0; i < t - 1; i++)
    {
        /* code */
        if (v[i] == v[i + 1])
        {
            /* code */
            cout << "YES" << endl;
            return 0;
        }
    }
    cout << "NO" << endl;

    return 0;
}