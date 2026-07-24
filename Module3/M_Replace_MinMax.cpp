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

    int min_num = INT_MIN;
    int max_num = INT_MAX;

    for (int i = 0; i < n; i++)
    {
        if (min_num < a[i])
        {
            min_num = a[i];
        }
        if (max_num > a[i])
        {
            max_num = a[i];
        }
    }

    for (int i = 0; i < n; i++)
    {
        if (a[i] == min_num)
        {
            a[i] = max_num;
        }
        else if (a[i] == max_num)
        {
            a[i] = min_num;
        }

        cout << a[i] << " ";
    }

    return 0;
}