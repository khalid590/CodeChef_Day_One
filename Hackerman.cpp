#include<bits/stdc++.h>

using namespace std;
int main()
{
	int t;
	cin >> t;
	
	while(t--)
	{
		int a, b, temp = 0;
		cin >> a >> b;
		
		for(int i = 2; i < a+b; i++)
		{
			if((a+b) % i == 0)
			{
				temp++;
				break;
			}	
			
		}
		if(temp == 1)
			{
				cout << "Bob" <<"\n";
			}
			
			else 
			{
				cout << "Alice" << "\n";
			}
	}
}
