#include <bits/stdc++.h>
using namespace std;

// local way..................................

class Student
{
public:
    char name[100];
    int roll;
    char section;
    int math_marks;
    int cls;

    Student(char name[], int roll, char section, int math_marks, int cls)
    {
        strcpy(this->name, name);
        this->roll = roll;
        this->section = section;
        this->math_marks = math_marks;
        this->cls = cls;
    }
};

int main()
{ // without input
    char temp[100] = "Asif Khan";
    Student a(temp, 1, 'A', 98, 5);

    char temp1[100] = "Bijoy";
    Student b(temp1, 2, 'A', 95, 5);

    char temp2[100] = "Cat";
    Student c(temp2, 3, 'A', 96, 5);

    if (a.math_marks > b.math_marks && a.math_marks > c.math_marks)
    {
        cout << a.name << endl;
    }
    else if (b.math_marks > a.math_marks && b.math_marks > c.math_marks)
    {
        cout << a.name << endl;
    }
    else if (c.math_marks > b.math_marks && c.math_marks > a.math_marks)
    {
        cout << a.name << endl;
    }

    return 0;
}

// modern way.......................................

// class Student
// {
// public:
//     string name;
//     int roll;
//     char section;
//     int math_marks;
//     int cls;

//     Student(string name, int roll, char section, int math_marks, int cls)
//     {
//         this->name = name;
//         this->roll = roll;
//         this->section = section;
//         this->math_marks = math_marks;
//         this->cls = cls;
//     }
// };

// int main()
// { // without input
//     Student a("Asif Khan", 1, 'A', 98, 5);

//     Student b("Bijoy Hosen", 2, 'A', 89, 5);

//     Student c("Cat Cat", 3, 'A', 80, 5);

//     if (a.math_marks > b.math_marks && a.math_marks > c.math_marks)
//     {
//         cout << a.name << endl;
//     }
//     else if (b.math_marks > a.math_marks && b.math_marks > c.math_marks)
//     {
//         cout << b.name << endl;
//     }
//     else if (c.math_marks > b.math_marks && c.math_marks > a.math_marks)
//     {
//         cout << c.name << endl;
//     }

//     return 0;
// }