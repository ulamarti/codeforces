#include <bits/stdc++.h>
using namespace std;

int main()
{
	int x = 0;
	int t = 1;
	cin >> t;
	while (t--)
	{
		string s;
		cin >> s;
		x += (s[1] == '+' ? 1 : -1);
	}
	cout << x << '\n';
}
