#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, m, k;
    cin >> n >> m >> k;

    if(n > 0 && k > 0)
    {
        if(n <= m && n <= k)
        {
            cout << n << endl;
        }
        else if(k <= n && k <= m)
        {
            cout << m << endl;
        }
        else if(m==0 && n/2 >= m)
        {
            cout << n/2 << endl;
        }
    }
    else
    {
        cout << 0 << endl;
    }

    return 0;
}