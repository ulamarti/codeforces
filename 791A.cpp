#include <bits/stdc++.h>
using namespace std;

int main()
{
	int l, b, i;
	cin >> l >> b;
	if (l == b)
	{
		cout << "1" << '\n';
		return (0);
	}
	i = 0;
	while (l <= b)
	{
		l *= 3;
		b *= 2;
		i++;
	}
	cout << i << '\n';
}
