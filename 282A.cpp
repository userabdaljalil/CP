#include <iostream>
using namespace std;
int main() {
	int n;
	int x = 0;
	cin >> n;
	for (int i = 0; i < n;i++) {
		string command;
		cin >> command;
		if (command[1] == '-') {
			x--;
		}
		if (command[1] == '+') {
			x++;
		}
	}
	cout << x;
}