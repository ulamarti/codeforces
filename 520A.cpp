#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	string s;
	cin >> n;
	cin >> s;
	bool seen[26] = {false};
	int panagram = 0;

	for (char &c : s)
	{
		if (isupper(c))
			c = tolower(c);
	}
	for (char &c : s)
	{
		if (!seen[c - 'a'])
		{
			seen[c - 'a'] = true;
			panagram++;
		}
	}
	if (panagram == 26)
		cout << "YES" << '\n';
	else
		cout << "NO" << '\n';
}
