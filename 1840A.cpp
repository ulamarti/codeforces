#include <bits/stdc++.h>
using namespace std;

void solve()
{
	string s;
	cin >> s >> s;
	int i = 0;
	char save = s[0]; i++;
	while (i < int(s.size()))
	{
		if (save == s[i])
		{
			cout << save;
			i++;
			save = s[i];
		}
		i++;
	}
	cout << '\n';
}

int main()
{
	int t;
	cin >> t;
	while (t--) solve();
}
