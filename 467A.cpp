#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
	int i = 0;
    while (t--)
	{
		int a,b;
		cin >> a >> b;
		if (b - a >= 2)
			i++;
	}
	cout << i<< '\n';
}
