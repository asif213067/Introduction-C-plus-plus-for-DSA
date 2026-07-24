#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int min_num = INT_MAX;
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        min_num = min({min_num, a[i]});
    }

    for (int i = 0; i < n; i++)
    {
        if (min_num == a[i])
        {
            count++;
        }
    }

    count%2!=0 ? cout << "Lucky\n" : cout << "Unlucky\n";

    return 0;
}