#include <bits/stdc++.h>
using namespace std;
class student
{

public:
    string nm;
    int cls;
    string s;
    int id;
    int math;
    int eng;
};

bool cmp(student l,student r)
{
    if (l.eng+l.math == r.eng+r.math)
    {
        /* code */
        return l.id < r.id;
    }
    else return l.eng+l.math > r.eng+r.math;
    
};
int main()
{
    int n;
    cin >> n;

    student arr[n];
//    student mx[n];
    for (int i = 0; i < n; i++)
    {
        /* code */

    cin >> arr[i].nm >> arr[i].cls >> arr[i].s >> arr[i].id >> 
    arr[i].math >> arr[i].eng;
    }
    
    sort(arr,arr+n,cmp);
    
    
    for (int i = 0; i < n; i++)
    {
        /* code */

    cout << arr[i].nm << " " << arr[i].cls << " " << arr[i].s << " " << arr[i].id << " " << 
    arr[i].math << " " << arr[i].eng << endl;
    }
            

        
    
 
   

    return 0;
} 