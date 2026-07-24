#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n],b[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        // your code goes here
        int happy_a = 0;
        for(int i = 0; i < n; i++)
        {
            if((a[i] >= b[i] && a[i] <= b[i]*2) || (a[i] <= b[i] && b[i] <= a[i]*2))
            {
                happy_a++;
            }
        }
        cout << happy_a << endl;    
    }
    return 0;
}
