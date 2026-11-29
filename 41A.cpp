#include <iostream>
#include <algorithm>
using namespace std;
int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	string s, t;
	cin >> s >> t;
	reverse(s.begin(), s.end());
	if (s == t) {
		cout << "YES\n";
	}
	else {
		cout << "NO\n";
	}
}