// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n;
//         cin >> n;
//         string s;
//         cin >> s;
//         int c = 0;
//         for (int i = 0; i < n-1; i++)
//         {
//             if (s[i] == '0')
//             {
//                 for (int j = i+1; j < n; j++)
//                 {
//                     if (s[j] == '1')
//                     {
//                         c++;
//                     }
//                 }
//                 break;
//             }
//         }
//         cout << c << endl;
//     }

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;

        bool seen_zero = false;
        int c = 0;

        for (char ch : s)
        {
            if (ch == '0')
            {
                seen_zero = true;
            }
            else if (ch == '1' && seen_zero)
            {
                c++;
            }
        }

        cout << c << endl;
    }
    return 0;
}
