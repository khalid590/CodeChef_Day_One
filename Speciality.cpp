#include<bits/stdc++.h>

using namespace std;

int main()
{
	int t;
	cin >> t;
	
	while(t--)
	{
		int x,y,z;
		cin >> x >> y >> z;
		
		while( x != y && x != z && y != z)
		{
			if(x > y && x > z)
			{
				cout << "Setter" <<"\n";
				break;
			}
			
			else if(z > x && z > y)
			{
				cout << "Editorialist" << "\n";
				 break;
			} 
			 
			else if(y > x && y > z) 
			{
				cout << "Tester" << "\n";
			 	break;
			} 
			else
			{
				cout << "Setter" << "\n";
				break;
			 } 
		}
	}
}
