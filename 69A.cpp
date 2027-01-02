#include <bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	cin >> t;
	int x, y, z;
	int sx = 0;
	int sy = 0;
	int	sz = 0; 
	while (t--)
	{
		cin >> x >> y >> z;
		sx +=  x;
		sy +=  y;
		sz +=  z;
	}

	if (sx == 0 && sy == 0 && sz == 0)
		cout << "YES" << '\n';
	else
		cout << "NO" << '\n';
}
