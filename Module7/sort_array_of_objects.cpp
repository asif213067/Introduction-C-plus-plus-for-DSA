#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int roll;
    int marks;
};

// castume compare function
// bool cmp(Student l, Student r)  // sort accending order
// {
//     if (l.marks < r.marks)
//     {
//         return true;
//     }
//     else
//     {
//         return false;
//     }
// }

// bool cmp(Student l, Student r)  // sort deccending order
// {
//     if (l.marks > r.marks)
//     {
//         return true;
//     }
//     else
//     {
//         return false;
//     }
// }

// bool cmp(Student l, Student r)  // sort accending order with roll using shorcut technique
// {
//     // return l.roll < r.roll;
// }

bool cmp(Student l, Student r) // when marks is equal than sort with roll
{
    // if (l.marks > r.marks)
    // {
    //     return true;
    // }
    // else if (l.marks < r.marks)
    // {
    //     return false;
    // }
    // else
    // {
    //     return l.roll < r.roll;
    // }
    //.....or...........
    // if(l.marks == r.marks)
    // {
    //     return l.roll < r.roll;
    // }
    // else
    // {
    //     return l.marks > l.marks;
    // }
    //.......or..............
    return l.marks == r.marks ? l.roll < r.roll : l.marks > l.marks;
}

int main()
{
    int n;
    cin >> n;
    Student a[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].roll >> a[i].marks;
    }

    sort(a, a + n, cmp);

    for (int i = 0; i < n; i++)
    {
        cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;
    }

    return 0;
}