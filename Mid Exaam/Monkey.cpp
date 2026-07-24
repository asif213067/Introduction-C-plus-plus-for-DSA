#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    while (getline(cin,s))
    {
        string t;
        for(int i = 0; i < s.size() ; i++)
        {
            if(s[i] != ' ')
            {
                t += s[i];
            }
        }
        sort(&t[0], &t[0]+t.size());
        cout << t << endl;
    }

    return 0;
}