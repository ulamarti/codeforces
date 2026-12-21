#include <bits/stdc++.h>
using namespace std;

void solve()
{
	string s;
	cin >> s;
	string code = "codeforces";
	int npos = 0;
	for (int i = 0; i < 10; i++) 
	{
		if (s[i] != code[i])
			npos++;
	}
	cout << npos << '\n';
}

int main()
{
	int t;
	cin >> t;
	while (t--)
		solve();
}
