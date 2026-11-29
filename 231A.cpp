#include <iostream>
using namespace std;
int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	int t;
	cin >> t;
	int n = 0;
	while (t--) {
		int a, b, c;
		cin >> a >> b >> c;
		if ((a + b + c) > 1) {
			n++;
		}
		
	}
	cout << n;
}