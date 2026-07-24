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
        int count1 = 0;
        for (char ch : s)
        {
            if (ch == '1')
            {
                count1++;
            }
        }
        cout << count1 << endl;
    }

    return 0;
}