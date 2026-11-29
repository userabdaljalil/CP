#include <iostream>
 
int main() {
	int t = 0;
	std::cin >> t;
	while (t--)
	{
		int a, b, c;
		std::cin >> a >> b >> c;
		if (a == (b + c)) {
			std::cout << "YES\n";
		}
		else if (b == (a + c)) {
			std::cout << "YES\n";
		}
		else if (c == (a + b)) {
			std::cout << "YES\n";
		}
		else {
			std::cout << "NO\n";
		}
	}
}