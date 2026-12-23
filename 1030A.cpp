#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);

	int t;
	cin >> t;
	int n;
	bool HARD = false;
	while (t--)
	{
		cin >> n;
		if (n == 1)
			HARD = true;
	}
	if (HARD)
		cout << "HARD";
	else
		cout << "EASY";
}
