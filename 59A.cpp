#include <bits/stdc++.h>

using namespace std;

int main()
{
	string s;
	cin >> s;
	int upper = 0;
	int lower = 0;
	for (char &c : s)
	{
		if (isupper(c))
		{
			upper++;
			c = tolower(c);
		}
		else
			lower++;
	}
	if (lower >= upper)
		cout << s;
	else
	{
		for (char &c : s)
			c = toupper(c);
		cout << s << '\n';
	}
}
