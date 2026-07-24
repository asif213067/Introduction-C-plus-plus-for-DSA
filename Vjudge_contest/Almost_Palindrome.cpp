#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int count = 0;
        int len = s.size();
        string rev = s;
        reverse(rev.begin(), rev.end());
        if (rev == s)
        {
            count = 0;
        }
        else
        {
            for (int i = len - 1, j = 0; i >= 0, j < len; i--, j++)
            {
                if (s[i] != rev[i])
                {
                    count++;
                }
            }
        }

        cout << count << endl;
    }

    return 0;
}