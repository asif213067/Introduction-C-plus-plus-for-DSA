#include<bits/stdc++.h>
using namespace std;

int main()
{
    int x; float p;
    cin >> x >> p;

    float orginal_price = (p * 100)/(100-x);

    cout << fixed << setprecision(2) << orginal_price << endl;

    return 0;
}