#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, y;
    cin >> x >> y;

	for (int i =0; i < x; i++)
	{
		if (i % 2 == 0)
			cout << string(y,'#') << '\n';
		else if (i % 4 == 1)
			cout << string(y - 1, '.') << '#' << '\n';
		else if (i % 4 == 3)
			cout << '#' << string(y - 1, '.') << '\n';
	}
}
