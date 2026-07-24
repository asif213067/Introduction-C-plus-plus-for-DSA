#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        int minimum_wasted = INT_MAX;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            if (a[i] >= k)
            {
                minimum_wasted = min((a[i] % k), minimum_wasted);
            }
        }
        minimum_wasted != INT_MAX ? cout << minimum_wasted << endl : cout << "-1\n";
    }

    return 0;
}