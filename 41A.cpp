#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main(void)
{
	string s, t;
	cin >> s >> t;
	reverse(s.begin(), s.end());
	if (s == t)
		cout << "YES\n";
	else
		cout << "NO\n";
}
