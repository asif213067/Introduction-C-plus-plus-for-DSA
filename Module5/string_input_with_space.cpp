#include<bits/stdc++.h>
using namespace std;
int main()
{
    // for just one input
    string s;
    getline(cin,s);  // input with space
    // cin >> s;           // input without space
    cout << s << endl;

    // for multiple input
    int x;
    cin >> x;
    cin.ignore();
    string s2;
    getline(cin, s2);
    cout << x << endl << s2 << endl;

    return 0;
}