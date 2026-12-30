#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    sort(s.begin(), s.end());
    vector<int> cnt(26, 0);
    for (char c : s)
    {

        int l = 0;
        int r = s.size();
        char val = c;
        int flag = 0;
        while (l <= r)
        {
            int mid = (l + r) / 2;
            if (s[mid] < val)
            {

                l = mid + 1;
            }
            else if (s[mid] > val)
            {

                r = mid - 1;
            }
            else
            {

                cnt[val - 'a']++;
                break;
            }
        }
    }

    for (int i = 0; i < 26; i++)
    {

        if (cnt[i] > 0)
        {

            cout << char('a' + i) << " " << ":" << " " << cnt[i] << endl;
        }
    }

    return 0;
}