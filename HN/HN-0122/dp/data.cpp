#include <iostream>
#include <random>
#include <chrono>

using namespace std;
mt19937 Rand(time(0));

int n = 10, m = 100;

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cout << n << ' ' << m << '\n';
	for (int i = 1; i <= n; i++)
		cout << Rand() % 50 + 1 << ' ' << Rand() % 50 + 1 << '\n';
	return 0;
}