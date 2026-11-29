#include <iostream>
#include <vector>
using namespace std;
int main() {
	cin.tie(NULL);
	ios::sync_with_stdio(false);
	int n, h, w = 0;
	cin >> n >> h;
	while (n--) {
		int in;
		cin >> in;
		if (in > h) {
			w += 2;
		}
		else {
			w++;
		}
	}
	cout << w;
}