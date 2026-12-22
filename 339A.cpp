#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
	vector<int> numbers;
	stringstream ss(s);
	string number;

	while (getline(ss, number, '+'))
		numbers.push_back(stoi(number));
	sort(numbers.begin(), numbers.end());
	for (int i = 0; i < int(numbers.size()); i++)
	{
		cout << numbers[i];
		if (i != int(numbers.size() -1))
			cout << '+';
	}
}
