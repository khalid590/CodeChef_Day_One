#include<bits/stdc++.h>

using namespace std;
int main()
{
	int t;
	cin >> t;
	
	while(t--)
	{
		int x, y, r1 = 0, r2 = 0,c = 0;
		cin >> x >> y;
		
		r1 = (x+9)/10;
		r2 = (y+9)/10;
		
		c = abs(r1 - r2);
		
		cout << c << "\n";
	}
}
