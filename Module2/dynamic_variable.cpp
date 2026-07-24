#include <bits/stdc++.h>
using namespace std;

int* p;
int* q;

void func()
{
    int x = 110;  //static variable 
    p = &x;

    int* y = new int;  // dynamic variable
    *y = 2020;
    q = y;

    cout << "func_S -- " << *p << endl;
    cout << "func_D -- " << *q << endl;
}


int main()
{
    func();
    cout  << "main_S -- " << *p << endl;
    cout << "main_D -- " << *q << endl;
    return 0;
}
