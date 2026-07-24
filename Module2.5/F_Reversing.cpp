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

    // for (int i = 0; i < n/2; i++)
    // {
    //     // manual
    //     // int temp = a[i];
    //     // a[i] = a[n-1-i];
    //     // a[n-1-i] = temp;

    //     //with swap function
    //     swap(a[i], a[n-1-i]);
    // }

    // for (int i = 0; i < n; i++)
    // {
    //     cout << a[i] << " ";
    // }

    for (int i = 0, j = n-1; i < n, j >=0; i++, j--)
    {
        // manual
        // int temp = a[i];
        // a[i] = a[j];
        // a[j] = temp;

        swap(a[i], a[j]); // with swap function
    }

    for (int i = 0, j = n-1; i < n, j >=0; i++, j--)
    {
        cout << a[j] << " ";
    }

    cout << endl;

    return 0;
}