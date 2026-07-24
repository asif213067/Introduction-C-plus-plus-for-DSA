#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int a[n], b[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
        }
        int count_omm = 0;
        int count_addy = 0;
        int streak_omm = 0;
        int streak_addy = 0;
        for (int i = 0; i < n; i++)
        {
            if (a[i] > 0)
            {
                count_omm++;
            }
            else
            {
                count_omm = 0;
            }
            streak_omm = max(count_omm, streak_omm);
        }
        for (int i = 0; i < n; i++)
        {
            if (b[i] > 0)
            {
                count_addy++;
            }
            else
            {
                count_addy = 0;
            }
            streak_addy = max(count_addy, streak_addy);
        }
        if (streak_omm > streak_addy)
            cout << "Om\n";
        else if (streak_addy > streak_omm)
            cout << "Addy\n";
        else
            cout << "Draw\n";
    }
    return 0;
}