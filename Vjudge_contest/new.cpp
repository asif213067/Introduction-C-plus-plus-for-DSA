// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int a, b;
//     cin >> a >> b;
//     cout << a+b << endl;

//     return 0;
// }

// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     string s;
//     cin >> s;

//     transform(s.begin(), s.end(), s.begin(), ::tolower);

//     reverse(s.begin(), s.end());

//     cout << s << endl;

//     return 0;
// }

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
//         if((n/5)%3 != 0)
//         {
//             cout << (n/5)+((n/5)/2)-1 << endl;
//         }
//         else
//         {
//             cout << (n/5)+((n/5)/2) << endl;   
//         }
//     }

//     return 0;
// }

// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int a, b;
//     cin >> a >> b;
//     cout << a*b << endl;

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        int chocolates = n / 5;     
        int wrappers = chocolates;   

        while (wrappers >= 3) {
            int newChoc = wrappers / 3;
            chocolates += newChoc;        
            wrappers = newChoc + (wrappers % 3);
        }

        cout << chocolates << endl;
    }
    return 0;
}
