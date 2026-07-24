#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    int c = 0;
    while(true)
    {
        cin >> n;
        if(n%2==1)
        {
            break;
        }
        c++;
        cout << n << " ";
    }

    cout << endl << c;

    return 0;
}