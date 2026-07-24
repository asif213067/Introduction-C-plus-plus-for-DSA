#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, d;
        cin >> n >> d;
        int count_switchs = 0;
        int corrent_gun = 0;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            int nedded_gun = (a[i] <= d) ? 0 : 1;

            if (nedded_gun != corrent_gun)
            {
                count_switchs++;
                corrent_gun = nedded_gun;
            }
        }
        // for(int i = 0; i < n; i++)
        // {
        //     int nedded_gun = (a[i] <= d) ? 0 : 1;

        //     if(nedded_gun != corrent_gun)
        //     {
        //         count_switchs++;
        //         corrent_gun = nedded_gun;
        //     }
        // }
        cout << count_switchs << endl;
    }

    return 0;
}