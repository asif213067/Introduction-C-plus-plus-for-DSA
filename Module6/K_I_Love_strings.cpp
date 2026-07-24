#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        string s, t;
        cin >> s >> t;
        int max_len;
        if (s.size() > t.size())
        {
            max_len = s.size();
        }
        else
        {
            max_len = t.size();
        }
        for (int i = 0; i < max_len; i++)
        {
            if (i < s.size())
            {
                cout << s[i];
            }
            if (i < t.size())
            {
                cout << t[i];
            }
        }
        cout << endl;
    }

    return 0;
}