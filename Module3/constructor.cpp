#include<bits/stdc++.h>
using namespace std;

class Student
{
    public:
    int roll;
    int cls;
    double gpa;

    // user thake input niya constructor diya kaj korano jai kintu seta short cut hoi na
    Student(int r, int c, double g) // special constructor function
    {
        roll  = r;
        cls = c;
        gpa = g;
    }
};

int main()
{
    // normal way
    // Student rahim;
    // rahim.roll = 111;
    // rahim.cls = 5;
    // rahim.gpa = 4.33;

    // Student karim;
    // karim.roll = 10;
    // karim.cls = 5;
    // karim.gpa = 3.34;

    // cout << rahim.roll << " " << rahim.cls << " " << rahim.gpa << endl;
    // cout << karim.roll << " " << karim.cls << " " << karim.gpa << endl;

    // with help of special construtor function
    Student rahim(100, 5, 3.33);
    Student karim(11, 5, 4.5);

    cout << rahim.roll << " " << rahim.cls << " " << rahim.gpa << endl;
    cout << karim.roll << " " << karim.cls << " " << karim.gpa << endl;


    return 0;
}