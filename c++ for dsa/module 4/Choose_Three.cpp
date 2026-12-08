#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    for (int m = 1; m <= t; m++)
    {

        int n, s;
        cin >> n >> s;
        int sum = 0;

        int arr[n];
        for (int i = 0; i < n; i++)
        {

            cin >> arr[i];
        }

        for (int i = 0; i < n - 2; i++)
        {

            if (sum == s)
            {

                break;
            }

            for (int j = i + 1; j < n - 1; j++)
            {

                if (sum == s)
                {

                    break;
                }

                for (int k = j + 1; k < n; k++)
                {

                    int total = arr[i] + arr[j] + arr[k];

                    if (total == s)
                    {
                        sum = total;

                        // cout << "TC=" << m << endl;
                        // cout << sum << " " << "=";

                        // cout << i << j << k << endl;
                        break;
                    }
                }
            }
        }

        if (sum == s)
        {
            cout << "YES" << endl;
        }
        else
        {

            cout << "NO" << endl;
        }
    }

    return 0;
}