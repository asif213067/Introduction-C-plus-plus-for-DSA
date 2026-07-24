#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int len = s.size();

    for (int i = 0; i < len/2; i++)
    {
        int j = len - 1 -i;
        if (s[i] != '?' && s[j] != '?' && s[i] != s[j])
        {
            cout << "-1" << endl;
            return 0;
        }
        else if (s[i] == '?' && s[j] != '?')
        {
            s[i] = s[j];
        }
        else if (s[j] == '?' && s[i] != '?')
        {
            s[j] = s[i];
        }
        else if (s[i] == '?' && s[j] == '?')
        {
            s[i] = s[j] = 'a';
        }
    }

    if(len % 2 == 1 && s[len/2] == '?')
    {
        s[len/2] = 'a';
    }

    cout << s << endl;

    return 0;
}