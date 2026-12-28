#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

	string s1,s2;
	cin >> s1 >> s2;

	int i = 0;
	while (s1[i])
	{
		if (s1[i] == '1' && s2[i]== '1' )
			cout << "0";
		else if (s1[i] == '0' && s2[i] == '0')
			cout << "0";
		else if (s1[i] == '1' && s2[i] == '0')
			cout << "1";
		else if (s1[i] == '0' && s2[i] == '1')
			cout << "1";
		i++;
	}
}
