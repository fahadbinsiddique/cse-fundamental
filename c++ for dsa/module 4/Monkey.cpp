#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;

    while (getline(cin, s))
    {
        int arr[100005];
        int cnt = 0;

        for (int i = 0; s[i] != '\0'; i++)
        {
            if (s[i] != ' ')
            {

                // cout << int(s[i]);
                // cout << s[i];
                arr[cnt]= int(s[i]);
                cnt++;
            }
        }

        // int arr[cnt];

        // for (int i = 0, j = 0; i < cnt; i++, j++)
        // {
           

        //         if (s[j] == ' ')
        //         {

        //             arr[i] = int(s[j + 1]);
        //             j++;
        //         }
        //         else
        //         {
        //             arr[i] = int(s[j]);
        //             /* code */
        //         }
            
        // }

        // for (int i = 0; i < cnt; i++)
        // {
        //     /* code */
        //     // cout << arr[i] << " ";
        // }

        sort(arr, arr + cnt);

        for (int i = 0; i < cnt; i++)
        {
            /* code */
            cout << char(arr[i]);
        }
        cout << endl;
    }
   
    return 0;
}