#include <bits/stdc++.h>
using namespace std;

int main()
{
	string s;
	cin >> s;

	int i = 0;
	int x = 0;
	while(s[x])
	{
		if (s[x]  == '4' || s[x] == '7')
			i++;
		x++;
	}
	if (i == 4 || i == 7)
		cout << "YES" << '\n';
	else
		cout << "NO" << '\n';
}
