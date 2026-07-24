#include<bits/stdc++.h>
using namespace std;

class Cricketer
{
    public:
    string country;
    int jersey_num;

    Cricketer(string country, int jersey_num)
    {
        this->country = country;
        this->jersey_num = jersey_num;
    }
};

int main()
{
    Cricketer* dhoni = new Cricketer("India", 70);
    Cricketer* kolhi = new Cricketer("India", 18);
    *kolhi = *dhoni;
    delete dhoni;
    cout << kolhi->country << " " << kolhi->jersey_num << endl;

    return 0;
}