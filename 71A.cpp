#include <bits/stdc++.h>
using namespace std;

void solve()
{
	string s;
	cin >> s;
	string f;
	f = s.front() + to_string(s.size()-2) + s.back();
	if (s.size() > 4)
		cout << f << '\n';
	else
		cout << s << '\n';
}

int main()
{
	int t;
	cin >> t;
	while (t--)
		solve();
}
