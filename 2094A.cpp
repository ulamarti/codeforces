#include <bits/stdc++.h>
using namespace std;

void solve()
{
	string s;
	getline(cin >> ws, s);
	istringstream stream(s);
	string word;
	while (stream >> word)
		cout << word[0];
	cout << '\n';
}

int main()
{
	int t;
	cin >> t;
	while(t--)
		solve();
}
