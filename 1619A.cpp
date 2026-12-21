#include <bits/stdc++.h>
using namespace std;

void solve()
{
	string s;
	cin >> s;
	string left;
	string right;
	int half = s.size() / 2;
	left = s.substr(0,half);
	right = s.substr(half);
	cout << (left == right ? "YES" : "NO") << '\n';
}

int main()
{
	int t;
	cin >> t;
	while(t--)
		solve();
}
