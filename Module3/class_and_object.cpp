#include<bits/stdc++.h>
using namespace std;

class Student
{
    public:
    char name[100];
    int roll;
    double gpa;
};

int main()
{
    // without input  
    // Student a;
    // a.roll = 1;
    // a.gpa = 5;
    // char temp[100] = "Asif";
    // strcpy(a.name, temp);
    // cout << a.name << " " << a.roll << " " << a.gpa << endl;

    // with input 
    // Student a,b;
    // cin >> a.name >> a.roll >> a.gpa;
    // cin >> b.name >> b.roll >> b.gpa;
    
    // cout << a.name << " " << a.roll << " " << a.gpa << endl;
    // cout << b.name << " " << b.roll << " " << b.gpa << endl;

    // with input also input space
    Student a, b;
    cin.getline(a.name,100);
    cin >> a.roll >> a.gpa;
    cin.ignore();
    cin.getline(b.name,100);
    cin >> b.roll >> b.gpa;

    cout << a.name << " " << a.roll << " " << a.gpa << endl;
    cout << b.name << " " << b.roll << " " << b.gpa << endl;

    return 0;
}