#include<bits/stdc++.h>
using namespace std;
int main()
{
    char x;
    cin >> x;

    if(x >= '0' && x <= '9')
    {
        cout << "IS DIGIT\n";
    }
    else if(x >= 'a' && x <= 'z')
    {
        cout << "ALPHA\nIS SMALL\n";
    }
    else if(x >= 'A' && x <= 'Z')
    {
        cout << "ALPHA\nIS CAPITAL\n";
    }

    return 0;
}