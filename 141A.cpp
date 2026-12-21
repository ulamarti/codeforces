#include <bits/stdc++.h>
using namespace std;

int main()
{
	string s1, s2, s3;
	cin >> s1 >> s2 >> s3;
	string s1s2 = s1 + s2;
	sort(s1s2.begin(), s1s2.end());
	sort(s3.begin(), s3.end());
	cout << (s1s2 == s3 ? "YES" : "NO") << '\n';
}
