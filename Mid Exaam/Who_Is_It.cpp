#include<bits/stdc++.h>
using namespace std;

class Student 
{
    public:
    int id;
    char name[101];
    char section;
    int total_marks;
};

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        Student a, b, c;
        cin >> a.id >> a.name >> a.section >> a.total_marks;
        cin >> b.id >> b.name >> b.section >> b.total_marks;
        cin >> c.id >> c.name >> c.section >> c.total_marks;

        if((a.total_marks >= b.total_marks) && (a.total_marks >= c.total_marks))
        {
            cout << a.id << " " << a.name << " " << a.section << " " << a.total_marks << endl;
        }
        else if((b.total_marks >= a.total_marks) && (b.total_marks >= c.total_marks))
        {
            cout << b.id << " " << b.name << " " << b.section << " " << b.total_marks << endl;
        }
        else if((c.total_marks >= a.total_marks) && (c.total_marks >= b.total_marks))
        {
            cout << c.id << " " << c.name << " " << c.section << " " << c.total_marks << endl;
        }
    }

    return 0;
}