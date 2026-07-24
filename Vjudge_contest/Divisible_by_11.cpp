#include <bits/stdc++.h>
using namespace std;

int main()
{
    string n;
    cin >> n;

    int odd_sum = 0, even_sum = 0;
    int len = n.size();

    for (int i = len - 1, pos = 1; i >= 0; i--, pos++)
    {
        int digit = n[i] - '0';
        if (pos % 2 == 1)
            odd_sum += digit;
        else
            even_sum += digit;
    }

    int diff = abs(odd_sum - even_sum);

    if (diff % 11 == 0)
        cout << "YES\n";
    else
        cout << "NO\n";

    return 0;
}
