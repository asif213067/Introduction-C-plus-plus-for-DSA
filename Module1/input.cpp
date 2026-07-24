#include<iostream>
using namespace std;  // for std:: 
int main()
{
    int x;
    char c;
    double p;  
    cin >> x >> c >> p;

    cout << x << endl << c << endl << p << endl;

    int ascii = c;
    cout << ascii << endl;

    cout << (int)c << endl;   // that,s system called typecasting

    int a = 97;
    cout << (char)a << endl;  // that,s system called typecasting
}