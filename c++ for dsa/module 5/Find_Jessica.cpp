#include <bits/stdc++.h>
using namespace std;
int main()
{

    string s;
    getline(cin, s);

    stringstream ss(s);

    string word;

    int flag = 0;
    while (ss >> word)
    {
        /* code */
        if (word == "Jessica")
        {
            /* code */
            flag = 1;
            break;
        }
    }

    if (flag)
    {
        /* code */
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }

    return 0;
}