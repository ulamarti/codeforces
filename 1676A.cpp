#include <bits/stdc++.h>
using namespace std;

int sum(int n)
{
	int r = 0;
	while (n)
	{
		r = r + (n % 10);
		n /= 10;
	}
	return (r);
}

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		int r,l;
		int r1, r2;
		cin >> n;
		l = n % 1000;
		r = n / 1000;
		r1 = sum(r);
		r2 = sum(l);
		if (r1 == r2)
			cout << "YES" << '\n';
		else
			cout << "NO" << '\n';
	}
}
