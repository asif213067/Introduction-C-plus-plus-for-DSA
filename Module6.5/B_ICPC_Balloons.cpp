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

        bool visited[26] = {false};
        int count = 0;

        for(int i = 0; i < n; i++)
        {
            char ch = s[i];
            int idx = ch - 'A';
            if(visited[idx] == false)
            {
                count += 2;
                visited[idx] = true;
            }
            else
            {
                count += 1;
            }
        }

        cout << count << endl;
    }

    return 0;
}