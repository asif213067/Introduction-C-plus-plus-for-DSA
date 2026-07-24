// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     while(t--)
//     {
//         int n;
//         cin >> n;
//         string s;
//         cin >> s;
//         for(char ch : s)
//         {
//             if(ch == 'T')
//             {
//                 ch = 'A';
//             }
//             else if(ch == 'A')
//             {
//                 ch = 'T';
//             }
//             else if(ch == 'G')
//             {
//                 ch = 'C';
//             }
//             else if(ch == 'C')
//             {
//                 ch = 'G';
//             }
//             cout << ch;
//         }
//         cout << endl; 
//     }

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;
        string S;
        cin >> S;

        for (char &c : S) {
            if (c == 'A') c = 'T';
            else if (c == 'T') c = 'A';
            else if (c == 'C') c = 'G';
            else if (c == 'G') c = 'C';
        }

        cout << S << endl;
    }

    return 0;
}
