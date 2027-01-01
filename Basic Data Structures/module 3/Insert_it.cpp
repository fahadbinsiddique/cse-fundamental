#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        /* code */
        cin >> a[i];
    }

    int m;
    cin >> m;
    vector<int> b(m);
    for (int i = 0; i < m; i++)
    {
        /* code */
        cin >> b[i];
    }

    int x;
    cin >> x;

    a.insert(a.begin() + x, b.begin(), b.end());

    for (int i = 0; i < n + m; i++)
    {
        /* code */
        cout << a[i] << " ";
    }

    return 0;
}