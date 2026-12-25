#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s, x;
        cin >> s >> x;

        int n = s.size();
        int m = x.size();

        for (int i = 0; i < n; )
        {
            bool match = true;

            
            if (i + m > n)
            {
                match = false;
            }
            else
            {
                
                for (int j = 0; j < m; j++)
                {
                    if (s[i + j] != x[j])
                    {
                        match = false;
                        break;
                    }
                }
            }

            if (match)
            {
                cout << "#";
                i += m; 
            }
            else
            {
                cout << s[i];
                i++; 
            }
        }
        cout << endl;
    }
    return 0;
}