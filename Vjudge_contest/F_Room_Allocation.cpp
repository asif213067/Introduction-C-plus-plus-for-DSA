#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    int a[n][2];
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < 2; j++)
        {
            cin >> a[i][j];
        }
    }

    int room = 0;
    int first_client = 0, secound_client = 0;
    
    for(int i = 1; i < n-1; i++)
    {
        for(int j = 0; j < 2; j++)
        {
            if(a[i][0] <= a[i-1][1])
            {
                room++;
            }
        }
    }

    cout << room << endl;

    return 0;
}