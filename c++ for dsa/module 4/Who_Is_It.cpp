#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    int ID;
    char name[101];
    char section[3];
    int total_mark;
};
int main()
{

    int n;
    cin >> n;

    for (int j = 0; j < n; j++)
    {
        Student las_final;

        int final_mark = INT_MIN;

        for (int i = 0; i < 3; i++)
        {

            Student a;
            cin >> a.ID >> a.name >> a.section >> a.total_mark;

            if (final_mark < a.total_mark)
            {
                /* code */
                final_mark = a.total_mark;

                // las_final.ID = a.ID;
                las_final = a;
            }
        }
        cout << las_final.ID << " " << las_final.name << " " << las_final.section << " " << final_mark << endl;
    }

    return 0;
}