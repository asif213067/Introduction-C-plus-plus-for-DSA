#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        char c;
        cin >> n >> c;
        string s(n, c);
        // for (int i = 0; i <= 0; i++)
        // {
        //     cout << s[i];
        // }
        // for (auto i = s.begin()+1; i < s.end(); i++)
        // {
        //     cout << " " << *i;
        // }

        // .................or...............
        for (auto i = s.begin(); i < s.end(); i++)
        {
            cout << *i << " ";
        }
        cout << endl;
    }

    return 0;
}