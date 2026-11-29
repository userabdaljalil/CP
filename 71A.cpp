#include <iostream>
#include <string>
using namespace std;
int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(NULL);
	int t = 0;
	std::cin >> t;
	while (t--)
	{
		string word;
		cin >> word;
		if (word.length() > 10) {
			int num = word.substr(1, word.length() - 2).length();
			cout << word[0] << num << word[word.length() - 1] << '\n';
		}
		else {
			cout << word << '\n';
		}
	}
}