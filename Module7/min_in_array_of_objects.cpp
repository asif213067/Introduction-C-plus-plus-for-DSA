#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int roll;
    int marks;
};

int main()
{
    int n;
    cin >> n;
    Student a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].roll >> a[i].marks;
    }

    Student min_val;
    min_val.marks = INT_MAX;

    for (int i = 0; i < n; i++)
    {
        if (a[i].marks < min_val.marks)
        {
            min_val = a[i];
        }
    }

    cout << min_val.name << " " << min_val.roll << " " << min_val.marks << endl;

    return 0;
}