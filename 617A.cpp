#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	int d;
	int r;
	cin >> n;
	d = n / 5;
	r = n % 5;
	if (r > 0)
		d++;
	cout << d << '\n';
}
