#include<bits/stdc++.h>
using namespace std;

class Student
{
    public:
    int roll;
    int cls;
    double gpa;

    Student(int roll, int cls, double gpa) // special constructor function
    {
        this->roll  = roll;
        this->cls = cls;
        this->gpa = gpa;
    }
};

Student* func()
{
    Student * rahim = new Student(1, 10, 4.67);
    return rahim;
}

int main()
{
    Student* rahim = func();
    cout << rahim->roll << " " << rahim->cls << " " << rahim->gpa << endl;  // rahim->gpa means (*this).gpa

    return 0;
}