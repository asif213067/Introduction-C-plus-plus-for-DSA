#include <bits/stdc++.h>
using namespace std;

class Student
{
    public:
    string name;
    int roll;
    int math;
    int english;

    Student(string name, int roll, int math, int english)
    {
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->english = english;
    }

    void total()
    {
        cout << "Total marks of " << name << " = " << math + english << endl;
    }
};

int main()
{
    Student asif("Asif Hosen", 10, 90, 85);
    asif.total();
    Student rakib("Rakib Ahamed", 1, 85, 91);
    rakib.total();

    return 0;
}