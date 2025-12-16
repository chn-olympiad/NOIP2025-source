#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

mt19937_64 rng(chrono::steady_clock().now().time_since_epoch().count());

int T = 1;

int main() {
	assert(freopen("tree.in", "w", stdout));
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	cout << T << "\n";
	while (T--) {
		// int n = rng() % 5 + 1;
		// int n = 10;
		int n = 5;
		int m = n;
		cout << n << " " << m << "\n";
		for (int i = 1; i < n; ++i) {
			cout << rng() % i + 1 << " \n"[i == n - 1];
		}
	}
	return 0;
}