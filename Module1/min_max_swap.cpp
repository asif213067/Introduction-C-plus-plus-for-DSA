#include <iostream>
#include <algorithm>

using namespace std;
int main()
{
    int a, b, c, d;
    cin >> a >> b >> c >> d;

    // for two variable
    cout << min(a, b) << endl;
    cout << max(a, b) << endl;

    // more than two variable
    cout << min({a, b, c, d}) << endl; 
    cout << max({a, b, c, d}) << endl;

    // swap function
    swap(a, d);
    cout << a << " " << d << endl;

    return 0;
}