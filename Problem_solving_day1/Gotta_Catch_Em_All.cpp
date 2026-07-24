#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin >> t;
    while(t--)
    {
        int n, x, y;
        cin >> n >> x >> y;
        int sum_x = 0;
        int sum_y = 0;
        int a[n];
        for(int i =0; i < n; i++)
        {
            cin >> a[i];
            if(a[i]*x <= y)
            {
                sum_x += a[i]*x;
            }
            else
            {
                sum_y += y;
            }
        }
        cout << sum_x+sum_y << endl;
    }
    return 0;
}
