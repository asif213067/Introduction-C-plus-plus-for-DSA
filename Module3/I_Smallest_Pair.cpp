#include <bits/stdc++.h>
#include <algorithm>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        int a[n+1]; // because my array start from inex 1...
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }

        int min_num = INT_MAX;

        for (int i = 1; i <= n; i++)
        {
            for (int j = i + 1; j <= n; j++)
            {
                // int val = a[i] + a[j] + j - i;
                min_num = min(min_num, a[i] + a[j] + j - i);
            }
        }
        cout << min_num << endl;
    }

    return 0;
}