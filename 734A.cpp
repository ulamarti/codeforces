#include <bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	string s;
	cin >> t;
	cin >> s;
	int danik = 0;
	int anton = 0;

	for (char &c : s)
	{
		if (c == 'A')
			anton++;
		else
			danik++;
	}
	if (anton > danik)
		cout << "Anton" << '\n';
	else if (anton < danik)
		cout << "Danik" << '\n';
	else
		cout << "Friendship" << '\n';
}
