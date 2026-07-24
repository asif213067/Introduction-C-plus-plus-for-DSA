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
        int good = 1;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for(int i = 1; i < n; i++)
        {
            if(a[i]%2 != a[i-1]%2)
            {
                good++;
            }
        }
        cout << good << endl;
    }
    return 0;
}