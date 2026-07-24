#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Hello World";
    cout << s << endl;
    cout << s.size() << endl;     // for string size
    cout << s.max_size() << endl; // for check string max size for this devices

    string ch = "How are you?";
    ch.clear(); // for clear string
    cout << ch << endl;

    string a = "Asif Khan";
    a.resize(4); // for resize the string
    cout << a << endl;

    string b = "Raima Begum";
    b.resize(15, 'x'); // for resize and put x in null value
    cout << b << endl;

    string d = "";
    d.empty() == true ? cout << "Empty\n" : cout << "Not_empty\n";

    return 0;
}