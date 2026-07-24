#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;

    int c_e, c_g, c_y, c_p, c_t;
    c_e = c_g = c_y = c_p = c_t = 0;

    for (auto i = s.begin(); i < s.end(); i++)
    {
        if (*i == 'e' || *i == 'E')
        {
            c_e++;
        }
        else if (*i == 'g' || *i == 'G')
        {
            c_g++;
        }
        else if (*i == 'y' || *i == 'Y')
        {
            c_y++;
        }
        else if (*i == 'p' || *i == 'P')
        {
            c_p++;
        }
        else if (*i == 't' || *i == 'T')
        {
            c_t++;
        }
    }

    cout << min({c_e,c_g,c_p,c_t,c_y}) << endl;

    return 0;
}