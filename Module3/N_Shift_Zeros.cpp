#include <bits/stdc++.h>
using namespace std;

void func(int a[], int n, int i)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] == 0)
            {
                swap(a[i], a[j]);
            }
        }
        cout << a[i] << " ";
    }
}

int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    func(a, n, 0);

    cout << endl;

    return 0;
}