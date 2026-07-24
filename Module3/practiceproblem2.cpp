#include<bits/stdc++.h>
using namespace std;

class Cricketer
{
    public:
    int jersey_no;
	char country[100];
};

int main()
{
    Cricketer * dhoni = new Cricketer;
    dhoni->jersey_no = 7;
    // char temp[100] = "India"; // or use
    // strcpy(dhoni->country, temp);
    strcpy(dhoni->country, "India");

    Cricketer * kolhi = new Cricketer;
    // *kolhi = *dhoni;  // for copy dynamic objects with pointer
    //...............or manually....................
    kolhi->jersey_no=dhoni->jersey_no; 
    strcpy(kolhi->country, dhoni->country);

    delete[] dhoni;

    cout << kolhi->jersey_no << " " << kolhi->country;
    

    return 0;
}