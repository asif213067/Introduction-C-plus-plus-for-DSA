#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long int a, b, c, d;
    cin >> a >> b >> c >> d;

    long long int mul = 1;

    mul = (mul * a) % 100;
    mul = (mul * b) % 100;
    mul = (mul * c) % 100;
    mul = (mul * d) % 100;

    mul < 10 ? cout << "0" << mul : cout << mul;

    return 0;
}

