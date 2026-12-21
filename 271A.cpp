#include <bits/stdc++.h>
using namespace std;

bool distinct(int n)
{
	bool seen[10] = {false};
	while (n > 0)
	{
		if (seen[n % 10])
			return false;
		seen[n % 10] = true;
		n /= 10;
	}
	return true;
}

int main()
{
	int n;
	cin >> n;
	while (n++)
	{
		if (distinct(n))
		{
			cout << n;
			break;
		}
	}
}
