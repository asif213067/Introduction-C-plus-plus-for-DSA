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

    int plaindrome = 0;

    for (int i = 0, j = n - 1; i < n / 2, j >= i + 1; i++, j--)
    {
        if (a[i] == a[j])
        {
            plaindrome++;
        }
    }

    plaindrome == n / 2 ? cout << "YES\n" : cout << "NO\n";

    return 0;
}