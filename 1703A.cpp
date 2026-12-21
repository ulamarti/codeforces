#include <bits/stdc++.h>
using namespace std;

void solve()
{
	string s;
	cin >> s;
	for (char &c : s)
	{
		if (islower(c))
			c = toupper(c);
	}
	cout << (s == "YES" ? "YES" : "NO") << '\n';
} 

int main()
{
	int t;
	cin >> t;
	while (t--)
		solve();
}
