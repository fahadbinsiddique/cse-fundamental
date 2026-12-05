#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a, b;
    char s;
    cin >> a >> s >> b;

    if (s == '>')
    {
        /* code */
        if (a > b)
        {
            /* code */
            cout << "Right";
        }
        else
        {

            cout << "Wrong";
        }
    }
    else if (s == '<')
    {
        /* code */
        if (a < b)
        {
            /* code */
            cout << "Right";
        }
        else
        {

            cout << "Wrong";
        }
    }

    else if (s == '=')
    {
        /* code */
        if (a == b)
        {
            /* code */
            cout << "Right";
        }
        else
        {

            cout << "Wrong";
        }
    }

    return 0;
}