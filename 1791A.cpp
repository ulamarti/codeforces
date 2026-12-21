#include <bits/stdc++.h>
using namespace std;

void solve()
{
	char c;
	cin >> c;
	string s = "codeforces";
	if (s.find(c) != string::npos)
		cout << "YES" << '\n';
	else
		cout << "NO" << '\n';
}

int main()
{
	int t;
	cin >> t;
	while (t--)
		solve();
}
