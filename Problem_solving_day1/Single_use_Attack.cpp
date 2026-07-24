#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin >> t;
	while(t--)
	{
	    int h, x, y;
	    cin >> h >> x >> y;
	    int total_attack_with_y = 0, total_attack_with_x = 0;
	    
	    if(h > y)
	    {
            if((h-y) <= x)
            {
                total_attack_with_y = 2;
            }
            else if ((h-y)%x == 0)
            {
                total_attack_with_y = 1+(h-y)/x;
            }
            else if((h-y)%x != 0)
            {
                total_attack_with_y = 2+(h-y)/x;
            }
	        	        
	    }
	    else if(h <= y)
	    {
	        total_attack_with_y = 1;	        
	    }
	    
	    if((h%x) == 0)
	    {
	        total_attack_with_x = h/x;	        
	    }
	    else
	    {
	        total_attack_with_x = 1 + (h/x);
	    }
    
	    total_attack_with_x <= total_attack_with_y ? cout << total_attack_with_x << endl : cout << total_attack_with_y << endl;
	}

}
