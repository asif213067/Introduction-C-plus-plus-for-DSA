#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    string x;
    cin >> x;

    int c = 0;
    stringstream ss(s);
    string word;
    while(ss >> word)
    {
        if(word == x)
        {
            c++;
        }
    }
    
    cout << c << endl;

    return 0;
}