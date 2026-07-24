#include<bits/stdc++.h>
using namespace std;
int main()
{
    // string s;
    // cin >> s;
    // int count = 0;
    // int len = s.size();
    // for(int i = 0, j = len-1; i < j; i++, j--)
    // {
    //     if(s[i] == s[j])
    //     {
    //         count++;
    //     }
    // }

    // (s.size()/2) == count ? cout << "YES\n" : cout << "NO\n";

    // ..................or................
    string s;
    cin >> s;
    string rev = s;
    reverse(rev.begin(), rev.end());
    rev == s ? cout << "YES\n" : cout << "NO\n";

    return 0;
}