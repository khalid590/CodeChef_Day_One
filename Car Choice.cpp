#include<bits/stdc++.h>

using namespace std;

int main()
{
	int t;
	cin >> t;
	
	while(t--)
	{
		double x1,x2,y1,y2, r1 = 0, r2 = 0;
		cin >> x1 >> x2 >> y1 >> y2;
		
		r1 = (y1/x1);
		r2 = (y2/x2);
		
		if(r1 < r2)
		{
			cout << -1 << "\n";
		}
		
		else if(r1 == r2)
		{
			cout << 0 << "\n";
		}
		
		else
		{
			cout << 1 << "\n";
		}
	}
}
