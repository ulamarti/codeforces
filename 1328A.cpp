#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
	{
		int a,b,r;
		cin >> a >> b;
		r = a % b;
		if (r == 0)
			cout << "0" << '\n';
		else
			cout << b - r << '\n';
	}
}
