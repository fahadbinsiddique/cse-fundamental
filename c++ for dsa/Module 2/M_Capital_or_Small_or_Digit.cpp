#include<bits/stdc++.h>
using namespace std;
int main()
{

    char x;
    cin >> x; 

    if (x>=65 && x<=90 )
    {
        /* code */
        cout << "ALPHA" << endl << "IS CAPITAL" ;
    }
    else if (x>=97  && x<(97+26) )
    {
        /* code */
        cout << "ALPHA" << endl << "IS SMALL" ;
    }
    else if (x>=48  && x<(48+10) )
    {
        /* code */
        cout << "IS DIGIT" ;
    }
    

}