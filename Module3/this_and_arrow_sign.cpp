#include<bits/stdc++.h>
using namespace std;

class Student
{
    public:
    int roll;
    int cls;
    double gpa;

    // same variable use korte chayle this-> sign add korte hobe
    Student(int roll, int cls, double gpa) // special constructor function
    {
        this->roll  = roll; //this->rol == (*this).rol
        (*this).cls = cls;
        this->gpa = gpa;
    }
};

int main()
{
    // with help of special construtor function
    Student rahim(100, 5, 3.33);
    Student karim(11, 5, 4.5);

    cout << rahim.roll << " " << rahim.cls << " " << rahim.gpa << endl;
    cout << karim.roll << " " << karim.cls << " " << karim.gpa << endl;


    return 0;
}