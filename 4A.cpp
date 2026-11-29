#include <iostream>
using namespace std;
int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	int w;
	cin >> w;
	if (w % 2 == 0 && (w / 2 ) >= 2) {
		cout << "YES\n";
	}
	else {
		cout << "NO\n";
	}
}