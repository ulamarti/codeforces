#include <bits/stdc++.h>

using namespace std;

int solve()
{
	string s;
	cin >> s; 
	if (s == "Tetrahedron")
		return (4);
	if (s == "Cube")
		return (6);
	if (s == "Octahedron")
		return (8);
	if (s == "Dodecahedron")
		return (12);
	if (s == "Icosahedron")
		return (20);
	return (0);
}

int main()
{
	int res = 0;
    int t = 1;
    cin >> t;
    while (t--)
		res += solve();
	cout << res << '\n';
}
