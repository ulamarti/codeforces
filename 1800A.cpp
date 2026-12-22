#include <bits/stdc++.h>
using namespace std;

void solve()
{
	int n;
	string s;
	cin >> n;
	cin >> s;
	string r;
	for (unsigned char c : s)
	{
		if (isupper(c))
			c = tolower(c);
		r += c;
	}
	r.erase(unique(r.begin(),r.end()), r.end());
	if (r == "meow")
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
