#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        int a[n];
        for(int i = 0; i< n; i++)
        {
            cin >> a[i];
        }
        sort(a, a+n);
        int max_value = 0;
        for(int i = 0; i< n; i++)
        {
            max_value = a[n-1];
        }
        cout << max_value << endl;
    }

    return 0;
}