#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);

	int a[5][5];
	int i, j, m;

	for (int r = 0; r < 5; r++) {
		for (int c = 0; c < 5; c++)
		{
			cin >> a[r][c];
			if (a[r][c] == 1)
			{
				i = r;
				j = c;
			}
		}
	}
	m = abs(j - 2) + abs(i - 2);
	cout << m << '\n';
}
