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
        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int room = 0;
        for(int i = 0; i < n; i++)
        {
            room += ceil(a[i]/2.0);
        }
        cout << room << endl;
    }

    return 0;
}