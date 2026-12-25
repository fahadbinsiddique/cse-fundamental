#include <bits/stdc++.h>
using namespace std;
class student
{

public:
    string nm;
    int cls;
    string s;
    int id;

    // student(string nm,int cls,string s,int id){

    //     this->nm= nm;
    //     this->cls = cls;
    //     this->s=s;
    //     this->id=id;
    // }
};
int main()
{
    int n;
    cin >> n;

    student *arr = new student[n];
    for (int i = 0; i < n; i++)
    {
        /* code */

        cin >> arr[i].nm >> arr[i].cls >> arr[i].s >> arr[i].id;
    }

    for (int i = 0, j = n - 1; i < j; i++, j--)
    {
        // cout << arr[i].s << endl;
        student temp = arr[i];
        arr[i].s = arr[j].s;
        arr[j].s = temp.s;
    }

    for (int i = 0; i < n; i++)
    {
        /* code */

        cout << arr[i].nm << " " << arr[i].cls << " " << arr[i].s << " " << arr[i].id << endl;
    }
    
    delete[] arr;

    return 0;
}