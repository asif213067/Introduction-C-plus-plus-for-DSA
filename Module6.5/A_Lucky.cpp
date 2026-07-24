#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        int sum_f = 0;
        int sum_l = 0;
        for(int i = 0; i < 3; i++)
        {
            sum_f += s[i]-'0'; 
        }
        for(int i = 3; i < 6; i++)
        {
            sum_l += s[i]-'0'; 
        }

        sum_f==sum_l ? cout <<"YES\n" : cout << "NO\n";
    }

    return 0;
}