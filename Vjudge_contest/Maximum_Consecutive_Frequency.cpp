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

    int max_freq = 1, current = 1;
    int number = a[0];

    for (int i = 1; i < n; i++)
    {
        if (a[i] == a[i - 1])
        {
            current++;
        }
        else
        {
            current = 1;
        }

        if (current > max_freq)
        {
            max_freq = current;
            number = a[i];
        }
    }

    cout << number << " " << max_freq << endl;
    return 0;
}
