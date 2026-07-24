#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Hello";
    cout << s << endl;

    // 1st way
    string s2("Hello World");
    cout << s2 << endl;

    // 2nd way
    string s3("Asif Hosen",4);
    cout << s3 << endl;

    //3rd way
    string s4("Raima Begum");
    string t(s4,6);
    cout << t << endl;

    //4th way
    string s5(10, 'A');
    cout << s5 << endl;

    return 0;
}