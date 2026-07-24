#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    double a = 12.12345;
    cout  << fixed << setprecision(2) << a << endl;

    return 0;
}