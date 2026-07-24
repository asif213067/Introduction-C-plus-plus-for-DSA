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
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int count_even = 0;
        int count_odd = 0;

        if (n % 2 == 0)
        {
            for (int i = 0; i < n; i++)
            {
                a[i]%2==0 ? count_even++ : count_odd++ ;
            }
            (count_even > count_odd) ? cout << (n / 2) - count_odd << endl : cout << (n / 2) - count_even << endl;
        }
        else
        {
            cout << "-1" << endl;
        }
    }

    return 0;
}