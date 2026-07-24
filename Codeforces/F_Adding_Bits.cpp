#include<bits/stdc++.h>
using namespace std;

int convert_decimal_to_bainary_a(int a)
{
    if(a == 0)
    {
        return 1;
    }

    int bainary_a = convert_decimal_to_bainary_a(a/2);

    return 
}

int main()
{
    int a;
    cin >> a;

    convert_decimal_to_bainary_a(a);

    return 0;
}