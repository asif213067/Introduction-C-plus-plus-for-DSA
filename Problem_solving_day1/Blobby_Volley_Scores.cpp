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
        string s;
        cin >> s;
        int s_a = 0;
        int s_b = 0;
        int switchs = 0;
        for(int i = 0; i<n; i++)
        {
            int current_sever = (s[i] == 'A') ? 0 : 1;
            if(switchs == current_sever)
            {
                (s[i] == 'A') ? s_a++ : s_b++;
            }
            else
            {
                switchs = current_sever;
            }
        }
        cout << s_a << " " << s_b << endl;
    }

    return 0;
}