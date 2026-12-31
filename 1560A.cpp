#include <bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		int c = 0;
		int i = 0;
		while (c < n)
		{
			i++;
			if (i % 3 != 0 && i % 10 != 3)
				c++;
		}
		cout << i << '\n';
	}
}
