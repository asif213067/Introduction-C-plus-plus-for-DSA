#include<bits/stdc++.h>
using namespace std;
int main()
{
    //static array and incrase system
    // int a[3];
    // for(int i = 0; i<3; i++)
    // {
    //     cin >> a[i];
    // }
    // int b[5];
    // for(int i = 0; i<3; i++)
    // {
    //     b[i] = a[i];
    // }

    // b[3] = 40;
    // b[4] = 50;

    // for(int i = 0; i<5; i++)
    // {
    //     cout << b[i] << " ";
    // }


    // dynamic array and incrase system

    int* a = new int[3];
    for(int i = 0; i<3; i++)
    {
        cin >> a[i];
    }
    int b[5];
    for(int i = 0; i<3; i++)
    {
        b[i] = a[i];
    }

    b[3] = 40;
    b[4] = 50;

    delete[] a;

    for(int i = 0; i<5; i++)
    {
        cout << b[i] << " ";
    }
    return 0;
}