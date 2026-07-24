#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    stringstream ss(s);
    string word;

    int count = 0;
    while (ss >> word)
    {
        (word == "Jessica") ? count++ : count;
    }

    count > 0 ? cout << "YES\n" : cout << "NO\n";

    return 0;
}