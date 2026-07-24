#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    int x;
    int num = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        num = max(num, x);
    }

    cout << num << endl;

    return 0;
}