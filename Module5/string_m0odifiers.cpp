#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Hello World";
    string s2 = "hi";
    s += s2;            // append another string (+= and s.append(s2) both same)
    // s.append(s2);    // append another string
    cout << s << endl;

    string s3 = "Asif";
    s3.push_back('k');  // add character to the last of the string
    cout << s3 << endl;

    string s4 = "Raima";
    s4.pop_back();      //  remove the last character of the string
    cout << s4 << endl;

    string s5 = "Raima";
    s5[0] = 'B';        // change any character with index
    cout << s5 << endl;

    // string s6 = "Don";
    // string s7;
    // // s7 = s6;            // assign string
    // s7.assign(s6);         // assign string
    // cout << s7 << endl;

    string s6 = "Don";        // assign string
    // s6 = "Chota Don";
    s6.assign("Chota Don");   // assign string
    cout << s6 << endl;

    string s8 = "Ruksana Parvin";
    s8.erase(7);              // erase characters from the string
    cout << s8 << endl;

    string s9 = "I hate Bangladesh";
    s9.replace(2,4,"love");   // replace a portion of the string
    cout << s9 << endl;

    string s10 = "I India";
    s10.insert(2,"hate ");
    cout << s10 << endl;      // insert a portion to a specific position

    return 0;
}